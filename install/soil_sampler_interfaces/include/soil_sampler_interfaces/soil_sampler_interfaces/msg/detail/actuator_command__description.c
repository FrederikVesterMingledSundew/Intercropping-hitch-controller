// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from soil_sampler_interfaces:msg/ActuatorCommand.idl
// generated code does not contain a copyright notice

#include "soil_sampler_interfaces/msg/detail/actuator_command__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_soil_sampler_interfaces
const rosidl_type_hash_t *
soil_sampler_interfaces__msg__ActuatorCommand__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x76, 0xdc, 0xcb, 0x3f, 0x9c, 0x5e, 0x0f, 0x8b,
      0x19, 0xcf, 0xb2, 0xe8, 0x27, 0xbf, 0x77, 0xa4,
      0xb1, 0x32, 0x0c, 0xc4, 0x62, 0xee, 0x00, 0x49,
      0x47, 0xfd, 0xf4, 0xfa, 0xd1, 0x89, 0x73, 0xf1,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char soil_sampler_interfaces__msg__ActuatorCommand__TYPE_NAME[] = "soil_sampler_interfaces/msg/ActuatorCommand";

// Define type names, field names, and default values
static char soil_sampler_interfaces__msg__ActuatorCommand__FIELD_NAME__direction[] = "direction";

static rosidl_runtime_c__type_description__Field soil_sampler_interfaces__msg__ActuatorCommand__FIELDS[] = {
  {
    {soil_sampler_interfaces__msg__ActuatorCommand__FIELD_NAME__direction, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
soil_sampler_interfaces__msg__ActuatorCommand__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {soil_sampler_interfaces__msg__ActuatorCommand__TYPE_NAME, 43, 43},
      {soil_sampler_interfaces__msg__ActuatorCommand__FIELDS, 1, 1},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "int8 direction";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
soil_sampler_interfaces__msg__ActuatorCommand__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {soil_sampler_interfaces__msg__ActuatorCommand__TYPE_NAME, 43, 43},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 14, 14},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
soil_sampler_interfaces__msg__ActuatorCommand__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *soil_sampler_interfaces__msg__ActuatorCommand__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
