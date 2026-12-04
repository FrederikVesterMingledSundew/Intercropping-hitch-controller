#ifndef ACTUATOR_Hpp
#define ACTUATOR_Hpp

#include <rcl/rcl.h>
#include <rclc/executor.h>
#include <rclc/rclc.h>
#include <soil_sampler_interfaces/msg/actuator_command.h>
#include <soil_sampler_interfaces/msg/actuator_state.h>

#include "actuator.h"

class Actuator {
public:
    Actuator(uint pwm_pin, uint dir_pin, uint sleep_pin, uint fault_pin, uint hall_pin):_pwm_pin(pwm_pin), _dir_pin(dir_pin), _sleep_pin(sleep_pin), _fault_pin(fault_pin), _hall_pin(hall_pin) {
        actuator_stop(&_handle);
        actuator_enable(&_handle, false);
    };
    Actuator(const Actuator&) = delete;
    Actuator& operator=(const Actuator&) = delete;
    bool begin()  {
        return actuator_init(&_handle,
            _pwm_pin,
            _dir_pin,
            _sleep_pin,
            _fault_pin,
            _hall_pin
        );

    }

    bool initRos(rcl_node_t *node, const char *name) {
        char topic[64];

        snprintf(topic, sizeof(topic), "%s/state", name);
        if (rclc_publisher_init_default(&state_publisher, node,
                ROSIDL_GET_MSG_TYPE_SUPPORT(soil_sampler_interfaces, msg, ActuatorState),
                topic) != RCL_RET_OK) {
            return false;
        }

        snprintf(topic, sizeof(topic), "%s/command", name);
        if (rclc_subscription_init_default(&command_subscription, node,
                ROSIDL_GET_MSG_TYPE_SUPPORT(soil_sampler_interfaces, msg, ActuatorCommand),
                topic) != RCL_RET_OK) {
            return false;
        }

        return true;
    }

    bool addToExecutor(rclc_executor_t *executor) {
        return rclc_executor_add_subscription_with_context(
                   executor, &command_subscription, &command_message,
                   &Actuator::commandCallback, this, ON_NEW_DATA) == RCL_RET_OK;
    }
    
    bool publishState() {
        state_message.current_direction = getDirection();
        state_message.position = getPosition();
        state_message.enabled = isEnabled();
        state_message.fault = faultActive();

        return rcl_publish(&state_publisher, &state_message, NULL) == RCL_RET_OK;
    }

    void hallReset() {
        actuator_hall_reset(&_handle);
    }
    
    void extend() {
        actuator_extend(&_handle);
    }

    void retract() {
        actuator_retract(&_handle);
    }

    void stop() {
        actuator_stop(&_handle);
    }

    void enable(const bool enable) {
        actuator_enable(&_handle, enable);
    }

    bool isEnabled() {
        return actuator_is_enabled(&_handle);
    }

    bool faultActive() {
        return actuator_fault_active(&_handle);
    }
    int32_t getHallCount() {
        return actuator_get_hall_count(&_handle);
    }
    float getPosition() {
        return actuator_get_position(&_handle);
    }
    int8_t getDirection() {
        return actuator_get_direction(&_handle);
    }

private:
    static void commandCallback(const void *msg, void *context) {
        Actuator *self = static_cast<Actuator *>(context);
        const auto *command = static_cast<const soil_sampler_interfaces__msg__ActuatorCommand *>(msg);

        if (!self->_calibrationDone) {
            return;
        }

        if (command->direction == 1) {
            self->extend();
        } else if (command->direction == -1) {
            self->retract();
        } else {
            self->stop();
        }
    }

    c_actuator_t _handle;
    uint _pwm_pin, _dir_pin, _sleep_pin, _fault_pin, _hall_pin;

    rcl_node_t* _node = nullptr;
    char _name[50] = "\0";
    rcl_publisher_t state_publisher;
    rcl_subscription_t command_subscription;
    soil_sampler_interfaces__msg__ActuatorCommand command_message;
    soil_sampler_interfaces__msg__ActuatorState state_message;

    bool _calibrationDone = false; //ROS comms is disabled until calibration is done
};

#endif