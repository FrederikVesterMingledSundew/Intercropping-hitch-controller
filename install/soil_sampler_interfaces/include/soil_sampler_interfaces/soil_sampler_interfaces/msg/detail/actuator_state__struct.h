// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from soil_sampler_interfaces:msg/ActuatorState.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "soil_sampler_interfaces/msg/actuator_state.h"


#ifndef SOIL_SAMPLER_INTERFACES__MSG__DETAIL__ACTUATOR_STATE__STRUCT_H_
#define SOIL_SAMPLER_INTERFACES__MSG__DETAIL__ACTUATOR_STATE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Struct defined in msg/ActuatorState in the package soil_sampler_interfaces.
typedef struct soil_sampler_interfaces__msg__ActuatorState
{
  int8_t current_direction;
  float position;
  bool enabled;
  bool fault;
} soil_sampler_interfaces__msg__ActuatorState;

// Struct for a sequence of soil_sampler_interfaces__msg__ActuatorState.
typedef struct soil_sampler_interfaces__msg__ActuatorState__Sequence
{
  soil_sampler_interfaces__msg__ActuatorState * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} soil_sampler_interfaces__msg__ActuatorState__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // SOIL_SAMPLER_INTERFACES__MSG__DETAIL__ACTUATOR_STATE__STRUCT_H_
