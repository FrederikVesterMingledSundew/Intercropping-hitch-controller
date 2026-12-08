#include <stdbool.h>
#include <stdint.h>
#include <stdio.h>
#include <rcl/error_handling.h>
#include <rcl/rcl.h>
#include <rclc/executor.h>
#include <rclc/rclc.h>
#include <rmw_microros/rmw_microros.h>
#include <std_msgs/msg/bool.h>
#include <std_msgs/msg/float32.h>
#include <std_msgs/msg/string.h>
#include <rosidl_runtime_c/string_functions.h>
#include <hitch_controller_interfaces/msg/hitch_target.h>
#include <hitch_controller_interfaces/msg/hitch_state.h>
#include "pico/stdlib.h"
#include "pico/time.h"
extern "C" {
#include "pico_uart_transports.h"
}
#include "actuator.hpp"

#define LED_PIN 25

#define SHOW_ERRORS_ON_DEBUG_TIMEOUT 5.0 //Every 5 seconds

#define AGENT_PING_TIMEOUT_MS 1000
#define AGENT_PING_ATTEMPTS 120

#define ACTUATOR_EXTEND 1
#define ACTUATOR_STOP 0
#define ACTUATOR_RETRACT -1

#define ACTUATOR_POSITION_PUBLISH_PERIOD_MS 100

// Calibration timing. The vertical actuator starts retracting first; the horizontal one starts CALIBRATION_STAGGER_MS later. Each actuator retracts until its hall count stops changing for CALIBRATION_STALL_TIME_MS (it has reached its limit switch), keeps retracting for CALIBRATION_EXTRA_RETRACT_MS to be sure, and is then stopped and zeroed. If an actuator is still moving after CALIBRATION_RETRACT_TIMEOUT_MS the calibration is aborted.
#define CALIBRATION_STAGGER_MS 5000
#define CALIBRATION_STALL_TIME_MS 500
#define CALIBRATION_EXTRA_RETRACT_MS 1000
#define CALIBRATION_RETRACT_TIMEOUT_MS 40000
#define CALIBRATION_EXTEND_TIME_MS 3000   // vertical extends this long after zeroing, to unload friction
#define CALIBRATION_SETTLE_MS 500         // pause after stopping

#define VERTICAL_ACTUATOR_DIR_PIN 15
#define VERTICAL_ACTUATOR_PWM_PIN 14
#define VERTICAL_ACTUATOR_SLEEP_PIN 13
#define VERTICAL_ACTUATOR_FAULT_PIN 12
#define VERTICAL_ACTUATOR_HALL_PIN 11
#define VERTICAL_ACTUATOR_CURRENT_SENSE_PIN 10
Actuator vertical_actuator("Vertical", VERTICAL_ACTUATOR_PWM_PIN, VERTICAL_ACTUATOR_DIR_PIN, VERTICAL_ACTUATOR_SLEEP_PIN, VERTICAL_ACTUATOR_FAULT_PIN, VERTICAL_ACTUATOR_HALL_PIN, 0.0, 0.3);

#define HORIZONTAL_ACTUATOR
#define HORIZONTAL_ACTUATOR_DIR_PIN 16
#define HORIZONTAL_ACTUATOR_PWM_PIN 17
#define HORIZONTAL_ACTUATOR_SLEEP_PIN 18
#define HORIZONTAL_ACTUATOR_FAULT_PIN 19
#define HORIZONTAL_ACTUATOR_HALL_PIN 21
#define HORIZONTAL_ACTUATOR_CURRENT_SENSE_PIN 20
#ifdef HORIZONTAL_ACTUATOR
Actuator horizontal_actuator("Horizontal", HORIZONTAL_ACTUATOR_PWM_PIN, HORIZONTAL_ACTUATOR_DIR_PIN, HORIZONTAL_ACTUATOR_SLEEP_PIN, HORIZONTAL_ACTUATOR_FAULT_PIN, HORIZONTAL_ACTUATOR_HALL_PIN, 0.0, 0.3);
#endif

static std_msgs__msg__String debug_message;
static rcl_publisher_t debug_publisher;

static rcl_timer_t state_timer;
static rcl_publisher_t state_publisher;
static hitch_controller_interfaces__msg__HitchState state_message;

static rcl_subscription_t target_subscription;
static hitch_controller_interfaces__msg__HitchTarget target_message;

static rcl_subscription_t set_zero_subscription;
static std_msgs__msg__Bool set_zero_message;

uint64_t ErrorMsgTimeout;

void loop();

static void fatal_error(void) {
    
#ifdef HORIZONTAL_ACTUATOR
    horizontal_actuator.stop();
    horizontal_actuator.enable(false);
#endif

    vertical_actuator.stop();
    vertical_actuator.enable(false);

    while (true) {
        gpio_put(LED_PIN, 1);
        sleep_ms(100);
        gpio_put(LED_PIN, 0);
        sleep_ms(100);
    }
}

static void publish_debug(const char *message) {
    if (!rosidl_runtime_c__String__assign(&debug_message.data, message)) {
        fatal_error();
    }

    rcl_ret_t ret = rcl_publish(&debug_publisher, &debug_message, NULL);
    if (ret != RCL_RET_OK) fatal_error();
}

const bool isCalibrated() {
    return vertical_actuator.isCalibrated()
#ifdef HORIZONTAL_ACTUATOR
    && horizontal_actuator.isCalibrated()
#endif
    ;
}

static void actuator_position_timer_callback(rcl_timer_t *timer, int64_t last_call_time) {
    (void)last_call_time;

    if (timer == NULL) {
        return;
    }

    double y = vertical_actuator.getPosition();

#ifdef HORIZONTAL_ACTUATOR
    double x = horizontal_actuator.getPosition();
#else
    double x = 0;
#endif
    
    state_message.x = x;
    state_message.y = y;
    state_message.calibrated = isCalibrated();

    switch(vertical_actuator.getState()) {
        case Actuator::ActuatorState::IDLE:     state_message.y_state = 1; break;
        case Actuator::ActuatorState::RUNNING:  state_message.y_state = 2; break;
        case Actuator::ActuatorState::SETTLING: state_message.y_state = 2; break;
        case Actuator::ActuatorState::SET_ZERO: state_message.y_state = 3; break;
        case Actuator::ActuatorState::ERROR:    state_message.y_state = 4; break;
        default:                                state_message.y_state = 0; break;
    }
#ifdef HORIZONTAL_ACTUATOR
    switch(horizontal_actuator.getState()) {
        case Actuator::ActuatorState::IDLE:     state_message.x_state = 1; break;
        case Actuator::ActuatorState::RUNNING:  state_message.x_state = 2; break;
        case Actuator::ActuatorState::SETTLING: state_message.y_state = 2; break;
        case Actuator::ActuatorState::SET_ZERO: state_message.x_state = 3; break;
        case Actuator::ActuatorState::ERROR:    state_message.x_state = 4; break;
        default:                                state_message.x_state = 0; break;
    }
#else
    state_message.x_state = 4;
#endif
    
    if (rcl_publish(&state_publisher, &state_message, NULL) != RCL_RET_OK) fatal_error();
}

static void target_callback(const void *msg) {
    auto *target = static_cast<const hitch_controller_interfaces__msg__HitchTarget *>(msg);

    if (!isCalibrated()) {
        publish_debug("[Warning]: Target ignored - not calibrated yet");
        return;
    }

    
#ifdef HORIZONTAL_ACTUATOR
    if(!horizontal_actuator.moveTo(target->x)) {
        publish_debug("[Warning]: horizontal_actuator was not able to move");
    }
#endif
    if(!vertical_actuator.moveTo(target->y)) {
        publish_debug("[Warning]: vertical_actuator was not able to move");
    }
}

static void set_zero_callback(const void *msg) {
    auto *command = static_cast<const std_msgs__msg__Bool *>(msg);

    if (command->data) {
#ifdef HORIZONTAL_ACTUATOR
        if(!horizontal_actuator.setZero()) {
            publish_debug("[Warning]: horizontal_actuator was not able to zero");
        }
#endif
        if(!vertical_actuator.setZero()) {
            publish_debug("[Warning]: vertical_actuator was not able to zero");
        }
    }
}

void onEvent(const char* actuatorName, const Actuator::ActuatorState newState) {
    char debugMsg[256], stateName[50];
    switch (newState)
    {
    case Actuator::ActuatorState::CALIBRATION_START:
    case Actuator::ActuatorState::CALIBRATION_FIND_END:
    case Actuator::ActuatorState::CALIBRATION_EXTEND_TO_ZERO:
        strcpy(stateName, "CALIBRATION");
        break;
    
    case Actuator::ActuatorState::SET_ZERO:
        strcpy(stateName, "SET_ZERO");
        break;
    
    case Actuator::ActuatorState::IDLE:
        strcpy(stateName, "IDLE");
        break;

    case Actuator::ActuatorState::RUNNING:
        strcpy(stateName, "RUNNING");
        break;

    case Actuator::ActuatorState::ERROR:
        strcpy(stateName, "ERROR");
        break;

    default:
        strcpy(stateName, "UNDEFINED");
        break;
    }
    snprintf(debugMsg, sizeof(debugMsg), "[%s info]: changed state to %s", actuatorName, stateName);
    publish_debug(debugMsg);
}

// Main

int main(void) {
    stdio_init_all();
    rmw_uros_set_custom_transport(true, NULL, pico_serial_transport_open, pico_serial_transport_close, pico_serial_transport_write, pico_serial_transport_read);

    gpio_init(LED_PIN);
    gpio_set_dir(LED_PIN, GPIO_OUT);
    gpio_put(LED_PIN, 0);

#ifdef HORIZONTAL_ACTUATOR
    if (!horizontal_actuator.begin()) {
        fatal_error();
    }
#endif

    if (!vertical_actuator.begin()) {
        fatal_error();
    }

#ifdef HORIZONTAL_ACTUATOR
    horizontal_actuator.stop();
    horizontal_actuator.onStateChange = onEvent;
#endif
    vertical_actuator.stop();
    vertical_actuator.onStateChange = onEvent;

    rcl_ret_t ret = rmw_uros_ping_agent(AGENT_PING_TIMEOUT_MS, AGENT_PING_ATTEMPTS);
    if (ret != RCL_RET_OK) fatal_error();

    rcl_allocator_t allocator = rcl_get_default_allocator();
    rclc_support_t support;

    ret = rclc_support_init(&support, 0, NULL, &allocator);
    if (ret != RCL_RET_OK) fatal_error();

    rcl_node_t node;
    ret = rclc_node_init_default(&node, "hitch_controller_pico", "hitch_controller", &support);
    if (ret != RCL_RET_OK) fatal_error();

    if (!std_msgs__msg__String__init(&debug_message)) fatal_error();

    ret = rclc_publisher_init_default(&debug_publisher, &node, ROSIDL_GET_MSG_TYPE_SUPPORT(std_msgs, msg, String), "pico_debug");
    if (ret != RCL_RET_OK) fatal_error();

    // Publisher (not a handle)
    ret = rclc_publisher_init_default(&state_publisher, &node,
            ROSIDL_GET_MSG_TYPE_SUPPORT(hitch_controller_interfaces, msg, HitchState), "state");
    if (ret != RCL_RET_OK) fatal_error();

    // Subscriptions
    ret = rclc_subscription_init_default(&target_subscription, &node,
            ROSIDL_GET_MSG_TYPE_SUPPORT(hitch_controller_interfaces, msg, HitchTarget), "target");
    if (ret != RCL_RET_OK) fatal_error();

    ret = rclc_subscription_init_default(&set_zero_subscription, &node,
            ROSIDL_GET_MSG_TYPE_SUPPORT(std_msgs, msg, Bool), "set_zero");
    if (ret != RCL_RET_OK) fatal_error();

    // Timer
    ret = rclc_timer_init_default2(&state_timer, &support,
            RCL_MS_TO_NS(ACTUATOR_POSITION_PUBLISH_PERIOD_MS), actuator_position_timer_callback, true);
    if (ret != RCL_RET_OK) fatal_error();

    // Executor: 1 timer + 2 subscriptions
    rclc_executor_t executor;
    ret = rclc_executor_init(&executor, &support.context, 3, &allocator);
    if (ret != RCL_RET_OK) fatal_error();

    ret = rclc_executor_add_timer(&executor, &state_timer);
    if (ret != RCL_RET_OK) fatal_error();

    ret = rclc_executor_add_subscription(&executor, &target_subscription, &target_message,
            &target_callback, ON_NEW_DATA);
    if (ret != RCL_RET_OK) fatal_error();

    ret = rclc_executor_add_subscription(&executor, &set_zero_subscription, &set_zero_message,
            &set_zero_callback, ON_NEW_DATA);
    if (ret != RCL_RET_OK) fatal_error();

    publish_debug("Pico initialized and ready");

    while (true) {
        ret = rclc_executor_spin_some(&executor, RCL_MS_TO_NS(10));
        if (ret != RCL_RET_OK) fatal_error();

        loop();
    }

    return 0;
}

void loop() {
    vertical_actuator.update();    
#ifdef HORIZONTAL_ACTUATOR
    horizontal_actuator.update();
#endif

    if((time_us_64() - ErrorMsgTimeout) / 1e6 > SHOW_ERRORS_ON_DEBUG_TIMEOUT) {
        ErrorMsgTimeout = time_us_64();
        if(vertical_actuator.hasError()) {
            publish_debug(vertical_actuator.getErrorMessage());
        }
#ifdef HORIZONTAL_ACTUATOR
        if(horizontal_actuator.hasError()) {
            publish_debug(horizontal_actuator.getErrorMessage());
        }
#endif
        
    }
    
    
}