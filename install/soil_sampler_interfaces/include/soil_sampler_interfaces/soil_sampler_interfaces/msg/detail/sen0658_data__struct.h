// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from soil_sampler_interfaces:msg/Sen0658Data.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "soil_sampler_interfaces/msg/sen0658_data.h"


#ifndef SOIL_SAMPLER_INTERFACES__MSG__DETAIL__SEN0658_DATA__STRUCT_H_
#define SOIL_SAMPLER_INTERFACES__MSG__DETAIL__SEN0658_DATA__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Struct defined in msg/Sen0658Data in the package soil_sampler_interfaces.
typedef struct soil_sampler_interfaces__msg__Sen0658Data
{
  float wind_speed_mean;
  float wind_speed_stddev;
  int32_t wind_direction_gear;
  float wind_direction_mean;
  float wind_direction_stddev;
  float humidity_mean;
  float humidity_stddev;
  float temperature_mean;
  float temperature_stddev;
  float noise_mean;
  float noise_stddev;
  float pm2_5_mean;
  float pm2_5_stddev;
  float pm10_mean;
  float pm10_stddev;
  float pressure_mean;
  float pressure_stddev;
  uint32_t illuminance;
  float rainfall;
} soil_sampler_interfaces__msg__Sen0658Data;

// Struct for a sequence of soil_sampler_interfaces__msg__Sen0658Data.
typedef struct soil_sampler_interfaces__msg__Sen0658Data__Sequence
{
  soil_sampler_interfaces__msg__Sen0658Data * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} soil_sampler_interfaces__msg__Sen0658Data__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // SOIL_SAMPLER_INTERFACES__MSG__DETAIL__SEN0658_DATA__STRUCT_H_
