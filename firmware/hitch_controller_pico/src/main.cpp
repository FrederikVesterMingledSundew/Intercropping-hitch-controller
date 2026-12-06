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
extern "C" {
#include "pico_uart_transports.h"
}
#include "actuator.hpp"

#define LED_PIN 25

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
Actuator vertical_actuator(VERTICAL_ACTUATOR_PWM_PIN, VERTICAL_ACTUATOR_DIR_PIN, VERTICAL_ACTUATOR_SLEEP_PIN, VERTICAL_ACTUATOR_FAULT_PIN, VERTICAL_ACTUATOR_HALL_PIN);

#define HORIZONTAL_ACTUATOR
#define HORIZONTAL_ACTUATOR_DIR_PIN 16
#define HORIZONTAL_ACTUATOR_PWM_PIN 17
#define HORIZONTAL_ACTUATOR_SLEEP_PIN 18
#define HORIZONTAL_ACTUATOR_FAULT_PIN 19
#define HORIZONTAL_ACTUATOR_HALL_PIN 21
#define HORIZONTAL_ACTUATOR_CURRENT_SENSE_PIN 20
#ifdef HORIZONTAL_ACTUATOR
Actuator horizontal_actuator(HORIZONTAL_ACTUATOR_PWM_PIN, HORIZONTAL_ACTUATOR_DIR_PIN, HORIZONTAL_ACTUATOR_SLEEP_PIN, HORIZONTAL_ACTUATOR_FAULT_PIN, HORIZONTAL_ACTUATOR_HALL_PIN);
#endif

static std_msgs__msg__String debug_message;
static rcl_publisher_t debug_publisher;

static rcl_subscription_t calibration_subscription;
static std_msgs__msg__Bool calibration_message;

static rcl_timer_t actuator_position_timer;

static rcl_publisher_t state_publisher;
static rcl_subscription_t command_subscription;
static hitch_controller_interfaces__msg__HitchTarget target_message;
static hitch_controller_interfaces__msg__HitchState state_message;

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

static void actuator_position_timer_callback(rcl_timer_t *timer, int64_t last_call_time) {
    (void)last_call_time;

    if (timer == NULL) {
        return;
    }

#ifdef HORIZONTAL_ACTUATOR
    if(!horizontal_actuator.publishState()) { fatal_error(); }
#endif

    if(!vertical_actuator.publishState()) { fatal_error(); }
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
#endif
    vertical_actuator.stop();

    rcl_ret_t ret = rmw_uros_ping_agent(AGENT_PING_TIMEOUT_MS, AGENT_PING_ATTEMPTS);
    if (ret != RCL_RET_OK) fatal_error();

    rcl_allocator_t allocator = rcl_get_default_allocator();
    rclc_support_t support;

    ret = rclc_support_init(&support, 0, NULL, &allocator);
    if (ret != RCL_RET_OK) fatal_error();

    rcl_node_t node;
    ret = rclc_node_init_default(&node, "soil_sampler_pico", "soil_sampler", &support);
    if (ret != RCL_RET_OK) fatal_error();

    if (!std_msgs__msg__String__init(&debug_message)) fatal_error();

    ret = rclc_publisher_init_default(&debug_publisher, &node, ROSIDL_GET_MSG_TYPE_SUPPORT(std_msgs, msg, String), "pico_debug");
    if (ret != RCL_RET_OK) fatal_error();

    rclc_executor_t executor;

#ifdef HORIZONTAL_ACTUATOR
    uint8_t number_of_handles = 4;
#else
    uint8_t number_of_handles = 3;
#endif

    ret = rclc_executor_init(&executor, &support.context, number_of_handles, &allocator);
    if (ret != RCL_RET_OK) fatal_error();

    ret = rclc_timer_init_default2(&actuator_position_timer, &support, RCL_MS_TO_NS(ACTUATOR_POSITION_PUBLISH_PERIOD_MS), actuator_position_timer_callback, true);
    if (ret != RCL_RET_OK) fatal_error();

    ret = rclc_executor_add_timer(&executor, &actuator_position_timer);
    if (ret != RCL_RET_OK) fatal_error();


    if(!vertical_actuator.initRos(&node, "vertical_actuator")) { fatal_error(); }
    if(!vertical_actuator.addToExecutor(&executor)) { fatal_error(); }
    if(!vertical_actuator.publishState()) { fatal_error(); }

#ifdef HORIZONTAL_ACTUATOR
    if(!horizontal_actuator.initRos(&node, "vertical_actuator")) { fatal_error(); }
    if(!horizontal_actuator.addToExecutor(&executor)) { fatal_error(); }
    if(!horizontal_actuator.publishState()) { fatal_error(); }
#endif

    publish_debug("Pico initialized and ready");

    while (true) {
        ret = rclc_executor_spin_some(&executor, RCL_MS_TO_NS(10));
        if (ret != RCL_RET_OK) fatal_error();

        loop();
    }

    return 0;
}

void loop() {

}