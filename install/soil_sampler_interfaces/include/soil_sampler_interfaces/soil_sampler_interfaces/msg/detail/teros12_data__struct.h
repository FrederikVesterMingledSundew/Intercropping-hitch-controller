// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from soil_sampler_interfaces:msg/Teros12Data.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "soil_sampler_interfaces/msg/teros12_data.h"


#ifndef SOIL_SAMPLER_INTERFACES__MSG__DETAIL__TEROS12_DATA__STRUCT_H_
#define SOIL_SAMPLER_INTERFACES__MSG__DETAIL__TEROS12_DATA__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Struct defined in msg/Teros12Data in the package soil_sampler_interfaces.
typedef struct soil_sampler_interfaces__msg__Teros12Data
{
  float volumetric_water_content_mean;
  float volumetric_water_content_stddev;
  float temperature_mean;
  float temperature_stddev;
  float electrical_conductivity_mean;
  float electrical_conductivity_stddev;
} soil_sampler_interfaces__msg__Teros12Data;

// Struct for a sequence of soil_sampler_interfaces__msg__Teros12Data.
typedef struct soil_sampler_interfaces__msg__Teros12Data__Sequence
{
  soil_sampler_interfaces__msg__Teros12Data * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} soil_sampler_interfaces__msg__Teros12Data__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // SOIL_SAMPLER_INTERFACES__MSG__DETAIL__TEROS12_DATA__STRUCT_H_
