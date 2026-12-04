// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from soil_sampler_interfaces:msg/ActuatorState.idl
// generated code does not contain a copyright notice

#include "soil_sampler_interfaces/msg/detail/actuator_state__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_soil_sampler_interfaces
const rosidl_type_hash_t *
soil_sampler_interfaces__msg__ActuatorState__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xa3, 0xc3, 0x13, 0xb6, 0x52, 0x1c, 0xc6, 0x74,
      0x88, 0x43, 0x3c, 0x31, 0xff, 0xf5, 0x18, 0xab,
      0x38, 0x69, 0x88, 0xde, 0x06, 0x57, 0x1e, 0x6a,
      0xd9, 0xbb, 0xb1, 0x42, 0x5b, 0x23, 0x8b, 0x16,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char soil_sampler_interfaces__msg__ActuatorState__TYPE_NAME[] = "soil_sampler_interfaces/msg/ActuatorState";

// Define type names, field names, and default values
static char soil_sampler_interfaces__msg__ActuatorState__FIELD_NAME__current_direction[] = "current_direction";
static char soil_sampler_interfaces__msg__ActuatorState__FIELD_NAME__position[] = "position";
static char soil_sampler_interfaces__msg__ActuatorState__FIELD_NAME__enabled[] = "enabled";
static char soil_sampler_interfaces__msg__ActuatorState__FIELD_NAME__fault[] = "fault";

static rosidl_runtime_c__type_description__Field soil_sampler_interfaces__msg__ActuatorState__FIELDS[] = {
  {
    {soil_sampler_interfaces__msg__ActuatorState__FIELD_NAME__current_direction, 17, 17},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {soil_sampler_interfaces__msg__ActuatorState__FIELD_NAME__position, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {soil_sampler_interfaces__msg__ActuatorState__FIELD_NAME__enabled, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {soil_sampler_interfaces__msg__ActuatorState__FIELD_NAME__fault, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
soil_sampler_interfaces__msg__ActuatorState__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {soil_sampler_interfaces__msg__ActuatorState__TYPE_NAME, 41, 41},
      {soil_sampler_interfaces__msg__ActuatorState__FIELDS, 4, 4},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "int8 current_direction\n"
  "float32 position\n"
  "bool enabled\n"
  "bool fault";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
soil_sampler_interfaces__msg__ActuatorState__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {soil_sampler_interfaces__msg__ActuatorState__TYPE_NAME, 41, 41},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 63, 63},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
soil_sampler_interfaces__msg__ActuatorState__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *soil_sampler_interfaces__msg__ActuatorState__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
