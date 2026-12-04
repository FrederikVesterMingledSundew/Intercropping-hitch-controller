// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from soil_sampler_interfaces:msg/ActuatorCommand.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "soil_sampler_interfaces/msg/actuator_command.h"


#ifndef SOIL_SAMPLER_INTERFACES__MSG__DETAIL__ACTUATOR_COMMAND__STRUCT_H_
#define SOIL_SAMPLER_INTERFACES__MSG__DETAIL__ACTUATOR_COMMAND__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Struct defined in msg/ActuatorCommand in the package soil_sampler_interfaces.
typedef struct soil_sampler_interfaces__msg__ActuatorCommand
{
  int8_t direction;
} soil_sampler_interfaces__msg__ActuatorCommand;

// Struct for a sequence of soil_sampler_interfaces__msg__ActuatorCommand.
typedef struct soil_sampler_interfaces__msg__ActuatorCommand__Sequence
{
  soil_sampler_interfaces__msg__ActuatorCommand * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} soil_sampler_interfaces__msg__ActuatorCommand__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // SOIL_SAMPLER_INTERFACES__MSG__DETAIL__ACTUATOR_COMMAND__STRUCT_H_
