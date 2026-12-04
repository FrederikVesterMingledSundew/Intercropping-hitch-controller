// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from soil_sampler_interfaces:msg/SkippedLocation.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "soil_sampler_interfaces/msg/skipped_location.h"


#ifndef SOIL_SAMPLER_INTERFACES__MSG__DETAIL__SKIPPED_LOCATION__STRUCT_H_
#define SOIL_SAMPLER_INTERFACES__MSG__DETAIL__SKIPPED_LOCATION__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Constant 'REASON_ROCK'.
enum
{
  soil_sampler_interfaces__msg__SkippedLocation__REASON_ROCK = 1
};

/// Constant 'REASON_HARD_GROUND'.
enum
{
  soil_sampler_interfaces__msg__SkippedLocation__REASON_HARD_GROUND = 2
};

// Include directives for member types
// Member 'timestamp'
#include "builtin_interfaces/msg/detail/time__struct.h"

/// Struct defined in msg/SkippedLocation in the package soil_sampler_interfaces.
typedef struct soil_sampler_interfaces__msg__SkippedLocation
{
  builtin_interfaces__msg__Time timestamp;
  float x;
  float y;
  float heading;
  uint8_t row;
  uint8_t reason;
  float depth;
  float peak_force;
  float max_rate;
} soil_sampler_interfaces__msg__SkippedLocation;

// Struct for a sequence of soil_sampler_interfaces__msg__SkippedLocation.
typedef struct soil_sampler_interfaces__msg__SkippedLocation__Sequence
{
  soil_sampler_interfaces__msg__SkippedLocation * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} soil_sampler_interfaces__msg__SkippedLocation__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // SOIL_SAMPLER_INTERFACES__MSG__DETAIL__SKIPPED_LOCATION__STRUCT_H_
