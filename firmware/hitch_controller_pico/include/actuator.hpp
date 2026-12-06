#ifndef ACTUATOR_Hpp
#define ACTUATOR_Hpp

#include <stdint.h>
#include <rcl/rcl.h>
#include <rclc/executor.h>
#include <rclc/rclc.h>
#include <hitch_controller_interfaces/msg/hitch_target.h>
#include <hitch_controller_interfaces/msg/hitch_state.h>
#include "pico/stdlib.h"
extern "C" {
#include "pico_uart_transports.h"
}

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

    void moveTo() {

    }

private:
    static void commandCallback(const void *msg, void *context) {
        Actuator *self = static_cast<Actuator *>(context);
        const auto *command = static_cast<const hitch_controller_interfaces__msg__HitchTarget *>(msg);

        if (!self->_calibrationDone) {
            return;
        }

        double x = command->x;
        double y = command->y;

        //Lav pos control
    }

    c_actuator_t _handle;
    uint _pwm_pin, _dir_pin, _sleep_pin, _fault_pin, _hall_pin;

    rcl_node_t* _node = nullptr;
    char _name[50] = "\0";
    rcl_publisher_t state_publisher;
    rcl_subscription_t command_subscription;
    hitch_controller_interfaces__msg__HitchTarget target_message;
    hitch_controller_interfaces__msg__HitchState state_message;

    bool _calibrationDone = false; //ROS comms is disabled until calibration is done
};

#endif