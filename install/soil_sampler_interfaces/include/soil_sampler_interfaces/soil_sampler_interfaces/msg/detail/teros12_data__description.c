// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from soil_sampler_interfaces:msg/Teros12Data.idl
// generated code does not contain a copyright notice

#include "soil_sampler_interfaces/msg/detail/teros12_data__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_soil_sampler_interfaces
const rosidl_type_hash_t *
soil_sampler_interfaces__msg__Teros12Data__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xb2, 0x4f, 0x10, 0x7f, 0x28, 0x80, 0xbc, 0xe1,
      0xff, 0x15, 0x1e, 0xc6, 0x78, 0x44, 0xe2, 0xe9,
      0xab, 0x37, 0xe3, 0x9b, 0x69, 0x93, 0xc5, 0x47,
      0xa2, 0x79, 0xde, 0x84, 0xf2, 0xf5, 0x95, 0xd6,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char soil_sampler_interfaces__msg__Teros12Data__TYPE_NAME[] = "soil_sampler_interfaces/msg/Teros12Data";

// Define type names, field names, and default values
static char soil_sampler_interfaces__msg__Teros12Data__FIELD_NAME__volumetric_water_content_mean[] = "volumetric_water_content_mean";
static char soil_sampler_interfaces__msg__Teros12Data__FIELD_NAME__volumetric_water_content_stddev[] = "volumetric_water_content_stddev";
static char soil_sampler_interfaces__msg__Teros12Data__FIELD_NAME__temperature_mean[] = "temperature_mean";
static char soil_sampler_interfaces__msg__Teros12Data__FIELD_NAME__temperature_stddev[] = "temperature_stddev";
static char soil_sampler_interfaces__msg__Teros12Data__FIELD_NAME__electrical_conductivity_mean[] = "electrical_conductivity_mean";
static char soil_sampler_interfaces__msg__Teros12Data__FIELD_NAME__electrical_conductivity_stddev[] = "electrical_conductivity_stddev";

static rosidl_runtime_c__type_description__Field soil_sampler_interfaces__msg__Teros12Data__FIELDS[] = {
  {
    {soil_sampler_interfaces__msg__Teros12Data__FIELD_NAME__volumetric_water_content_mean, 29, 29},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {soil_sampler_interfaces__msg__Teros12Data__FIELD_NAME__volumetric_water_content_stddev, 31, 31},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {soil_sampler_interfaces__msg__Teros12Data__FIELD_NAME__temperature_mean, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {soil_sampler_interfaces__msg__Teros12Data__FIELD_NAME__temperature_stddev, 18, 18},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {soil_sampler_interfaces__msg__Teros12Data__FIELD_NAME__electrical_conductivity_mean, 28, 28},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {soil_sampler_interfaces__msg__Teros12Data__FIELD_NAME__electrical_conductivity_stddev, 30, 30},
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
soil_sampler_interfaces__msg__Teros12Data__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {soil_sampler_interfaces__msg__Teros12Data__TYPE_NAME, 39, 39},
      {soil_sampler_interfaces__msg__Teros12Data__FIELDS, 6, 6},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "float32 volumetric_water_content_mean\n"
  "float32 volumetric_water_content_stddev\n"
  "\n"
  "float32 temperature_mean\n"
  "float32 temperature_stddev\n"
  "\n"
  "float32 electrical_conductivity_mean\n"
  "float32 electrical_conductivity_stddev";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
soil_sampler_interfaces__msg__Teros12Data__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {soil_sampler_interfaces__msg__Teros12Data__TYPE_NAME, 39, 39},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 207, 207},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
soil_sampler_interfaces__msg__Teros12Data__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *soil_sampler_interfaces__msg__Teros12Data__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
