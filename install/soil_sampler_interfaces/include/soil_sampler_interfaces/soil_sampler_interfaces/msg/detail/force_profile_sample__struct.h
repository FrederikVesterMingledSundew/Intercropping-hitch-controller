// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from soil_sampler_interfaces:msg/ForceProfileSample.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "soil_sampler_interfaces/msg/force_profile_sample.h"


#ifndef SOIL_SAMPLER_INTERFACES__MSG__DETAIL__FORCE_PROFILE_SAMPLE__STRUCT_H_
#define SOIL_SAMPLER_INTERFACES__MSG__DETAIL__FORCE_PROFILE_SAMPLE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.h"
// Member 'run_id'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/ForceProfileSample in the package soil_sampler_interfaces.
typedef struct soil_sampler_interfaces__msg__ForceProfileSample
{
  std_msgs__msg__Header header;
  rosidl_runtime_c__String run_id;
  float depth;
  float force;
  float rate;
} soil_sampler_interfaces__msg__ForceProfileSample;

// Struct for a sequence of soil_sampler_interfaces__msg__ForceProfileSample.
typedef struct soil_sampler_interfaces__msg__ForceProfileSample__Sequence
{
  soil_sampler_interfaces__msg__ForceProfileSample * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} soil_sampler_interfaces__msg__ForceProfileSample__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // SOIL_SAMPLER_INTERFACES__MSG__DETAIL__FORCE_PROFILE_SAMPLE__STRUCT_H_
