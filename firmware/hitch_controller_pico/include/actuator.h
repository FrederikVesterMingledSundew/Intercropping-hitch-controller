#ifndef ACTUATOR_H
#define ACTUATOR_H

#ifdef __cplusplus
extern "C" {
#endif

#include <stdint.h>
#include <stdbool.h>
#include "pico/types.h"

typedef struct {
    uint pwm_pin;
    uint dir_pin;
    uint sleep_pin;
    uint fault_pin;
    uint hall_pin;

    volatile int32_t hall_count;
    volatile int8_t current_direction;
    volatile bool enabled;

    float hall_counts_per_meter;
} c_actuator_t;

bool actuator_init(
    c_actuator_t *actuator,
    uint pwm_pin,
    uint dir_pin,
    uint sleep_pin,
    uint fault_pin,
    uint hall_pin
);

void actuator_hall_reset(c_actuator_t *actuator);

void actuator_extend(c_actuator_t *actuator);
void actuator_retract(c_actuator_t *actuator);
void actuator_stop(c_actuator_t *actuator);

void actuator_enable(c_actuator_t *actuator, bool enable);
bool actuator_is_enabled(const c_actuator_t *actuator);

bool actuator_fault_active(const c_actuator_t *actuator);

int32_t actuator_get_hall_count(const c_actuator_t *actuator);
float actuator_get_position(const c_actuator_t *actuator);
int8_t actuator_get_direction(const c_actuator_t *actuator);

#ifdef __cplusplus
}
#endif

#endif