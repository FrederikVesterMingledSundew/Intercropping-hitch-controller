// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from soil_sampler_interfaces:msg/SoilSample.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "soil_sampler_interfaces/msg/soil_sample.h"


#ifndef SOIL_SAMPLER_INTERFACES__MSG__DETAIL__SOIL_SAMPLE__STRUCT_H_
#define SOIL_SAMPLER_INTERFACES__MSG__DETAIL__SOIL_SAMPLE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

// Include directives for member types
// Member 'timestamp'
#include "builtin_interfaces/msg/detail/time__struct.h"
// Member 'teros12'
#include "soil_sampler_interfaces/msg/detail/teros12_data__struct.h"
// Member 'sen0658'
#include "soil_sampler_interfaces/msg/detail/sen0658_data__struct.h"

/// Struct defined in msg/SoilSample in the package soil_sampler_interfaces.
typedef struct soil_sampler_interfaces__msg__SoilSample
{
  builtin_interfaces__msg__Time timestamp;
  float depth;
  soil_sampler_interfaces__msg__Teros12Data teros12;
  soil_sampler_interfaces__msg__Sen0658Data sen0658;
} soil_sampler_interfaces__msg__SoilSample;

// Struct for a sequence of soil_sampler_interfaces__msg__SoilSample.
typedef struct soil_sampler_interfaces__msg__SoilSample__Sequence
{
  soil_sampler_interfaces__msg__SoilSample * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} soil_sampler_interfaces__msg__SoilSample__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // SOIL_SAMPLER_INTERFACES__MSG__DETAIL__SOIL_SAMPLE__STRUCT_H_
