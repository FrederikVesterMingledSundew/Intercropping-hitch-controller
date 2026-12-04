// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from soil_sampler_interfaces:msg/Sen0658Data.idl
// generated code does not contain a copyright notice

#include "soil_sampler_interfaces/msg/detail/sen0658_data__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_soil_sampler_interfaces
const rosidl_type_hash_t *
soil_sampler_interfaces__msg__Sen0658Data__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x9e, 0x01, 0x5a, 0x54, 0xec, 0x5d, 0xe7, 0x58,
      0xf0, 0xf5, 0x8e, 0x4b, 0x68, 0x05, 0x6e, 0x9f,
      0xc7, 0x89, 0xfd, 0xdd, 0x1e, 0x4b, 0x22, 0x95,
      0xc8, 0x5a, 0x3f, 0x35, 0xc2, 0xa4, 0x99, 0x4b,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char soil_sampler_interfaces__msg__Sen0658Data__TYPE_NAME[] = "soil_sampler_interfaces/msg/Sen0658Data";

// Define type names, field names, and default values
static char soil_sampler_interfaces__msg__Sen0658Data__FIELD_NAME__wind_speed_mean[] = "wind_speed_mean";
static char soil_sampler_interfaces__msg__Sen0658Data__FIELD_NAME__wind_speed_stddev[] = "wind_speed_stddev";
static char soil_sampler_interfaces__msg__Sen0658Data__FIELD_NAME__wind_direction_gear[] = "wind_direction_gear";
static char soil_sampler_interfaces__msg__Sen0658Data__FIELD_NAME__wind_direction_mean[] = "wind_direction_mean";
static char soil_sampler_interfaces__msg__Sen0658Data__FIELD_NAME__wind_direction_stddev[] = "wind_direction_stddev";
static char soil_sampler_interfaces__msg__Sen0658Data__FIELD_NAME__humidity_mean[] = "humidity_mean";
static char soil_sampler_interfaces__msg__Sen0658Data__FIELD_NAME__humidity_stddev[] = "humidity_stddev";
static char soil_sampler_interfaces__msg__Sen0658Data__FIELD_NAME__temperature_mean[] = "temperature_mean";
static char soil_sampler_interfaces__msg__Sen0658Data__FIELD_NAME__temperature_stddev[] = "temperature_stddev";
static char soil_sampler_interfaces__msg__Sen0658Data__FIELD_NAME__noise_mean[] = "noise_mean";
static char soil_sampler_interfaces__msg__Sen0658Data__FIELD_NAME__noise_stddev[] = "noise_stddev";
static char soil_sampler_interfaces__msg__Sen0658Data__FIELD_NAME__pm2_5_mean[] = "pm2_5_mean";
static char soil_sampler_interfaces__msg__Sen0658Data__FIELD_NAME__pm2_5_stddev[] = "pm2_5_stddev";
static char soil_sampler_interfaces__msg__Sen0658Data__FIELD_NAME__pm10_mean[] = "pm10_mean";
static char soil_sampler_interfaces__msg__Sen0658Data__FIELD_NAME__pm10_stddev[] = "pm10_stddev";
static char soil_sampler_interfaces__msg__Sen0658Data__FIELD_NAME__pressure_mean[] = "pressure_mean";
static char soil_sampler_interfaces__msg__Sen0658Data__FIELD_NAME__pressure_stddev[] = "pressure_stddev";
static char soil_sampler_interfaces__msg__Sen0658Data__FIELD_NAME__illuminance[] = "illuminance";
static char soil_sampler_interfaces__msg__Sen0658Data__FIELD_NAME__rainfall[] = "rainfall";

static rosidl_runtime_c__type_description__Field soil_sampler_interfaces__msg__Sen0658Data__FIELDS[] = {
  {
    {soil_sampler_interfaces__msg__Sen0658Data__FIELD_NAME__wind_speed_mean, 15, 15},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {soil_sampler_interfaces__msg__Sen0658Data__FIELD_NAME__wind_speed_stddev, 17, 17},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {soil_sampler_interfaces__msg__Sen0658Data__FIELD_NAME__wind_direction_gear, 19, 19},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {soil_sampler_interfaces__msg__Sen0658Data__FIELD_NAME__wind_direction_mean, 19, 19},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {soil_sampler_interfaces__msg__Sen0658Data__FIELD_NAME__wind_direction_stddev, 21, 21},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {soil_sampler_interfaces__msg__Sen0658Data__FIELD_NAME__humidity_mean, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {soil_sampler_interfaces__msg__Sen0658Data__FIELD_NAME__humidity_stddev, 15, 15},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {soil_sampler_interfaces__msg__Sen0658Data__FIELD_NAME__temperature_mean, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {soil_sampler_interfaces__msg__Sen0658Data__FIELD_NAME__temperature_stddev, 18, 18},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {soil_sampler_interfaces__msg__Sen0658Data__FIELD_NAME__noise_mean, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {soil_sampler_interfaces__msg__Sen0658Data__FIELD_NAME__noise_stddev, 12, 12},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {soil_sampler_interfaces__msg__Sen0658Data__FIELD_NAME__pm2_5_mean, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {soil_sampler_interfaces__msg__Sen0658Data__FIELD_NAME__pm2_5_stddev, 12, 12},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {soil_sampler_interfaces__msg__Sen0658Data__FIELD_NAME__pm10_mean, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {soil_sampler_interfaces__msg__Sen0658Data__FIELD_NAME__pm10_stddev, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {soil_sampler_interfaces__msg__Sen0658Data__FIELD_NAME__pressure_mean, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {soil_sampler_interfaces__msg__Sen0658Data__FIELD_NAME__pressure_stddev, 15, 15},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {soil_sampler_interfaces__msg__Sen0658Data__FIELD_NAME__illuminance, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {soil_sampler_interfaces__msg__Sen0658Data__FIELD_NAME__rainfall, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
soil_sampler_interfaces__msg__Sen0658Data__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {soil_sampler_interfaces__msg__Sen0658Data__TYPE_NAME, 39, 39},
      {soil_sampler_interfaces__msg__Sen0658Data__FIELDS, 19, 19},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "float32 wind_speed_mean\n"
  "float32 wind_speed_stddev\n"
  "\n"
  "int32 wind_direction_gear\n"
  "float32 wind_direction_mean\n"
  "float32 wind_direction_stddev\n"
  "\n"
  "float32 humidity_mean\n"
  "float32 humidity_stddev\n"
  "\n"
  "float32 temperature_mean\n"
  "float32 temperature_stddev\n"
  "\n"
  "float32 noise_mean\n"
  "float32 noise_stddev\n"
  "\n"
  "float32 pm2_5_mean\n"
  "float32 pm2_5_stddev\n"
  "\n"
  "float32 pm10_mean\n"
  "float32 pm10_stddev\n"
  "\n"
  "float32 pressure_mean\n"
  "float32 pressure_stddev\n"
  "\n"
  "uint32 illuminance\n"
  "float32 rainfall";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
soil_sampler_interfaces__msg__Sen0658Data__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {soil_sampler_interfaces__msg__Sen0658Data__TYPE_NAME, 39, 39},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 439, 439},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
soil_sampler_interfaces__msg__Sen0658Data__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *soil_sampler_interfaces__msg__Sen0658Data__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
