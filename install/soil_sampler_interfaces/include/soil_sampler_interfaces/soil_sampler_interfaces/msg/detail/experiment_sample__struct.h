// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from soil_sampler_interfaces:msg/ExperimentSample.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "soil_sampler_interfaces/msg/experiment_sample.h"


#ifndef SOIL_SAMPLER_INTERFACES__MSG__DETAIL__EXPERIMENT_SAMPLE__STRUCT_H_
#define SOIL_SAMPLER_INTERFACES__MSG__DETAIL__EXPERIMENT_SAMPLE__STRUCT_H_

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
// Member 'sample'
#include "soil_sampler_interfaces/msg/detail/soil_sample__struct.h"

/// Struct defined in msg/ExperimentSample in the package soil_sampler_interfaces.
typedef struct soil_sampler_interfaces__msg__ExperimentSample
{
  builtin_interfaces__msg__Time timestamp;
  uint8_t row;
  double x;
  double y;
  double heading;
  soil_sampler_interfaces__msg__SoilSample sample;
} soil_sampler_interfaces__msg__ExperimentSample;

// Struct for a sequence of soil_sampler_interfaces__msg__ExperimentSample.
typedef struct soil_sampler_interfaces__msg__ExperimentSample__Sequence
{
  soil_sampler_interfaces__msg__ExperimentSample * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} soil_sampler_interfaces__msg__ExperimentSample__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // SOIL_SAMPLER_INTERFACES__MSG__DETAIL__EXPERIMENT_SAMPLE__STRUCT_H_
