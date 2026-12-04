// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from soil_sampler_interfaces:msg/SkippedLocation.idl
// generated code does not contain a copyright notice

#include "soil_sampler_interfaces/msg/detail/skipped_location__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_soil_sampler_interfaces
const rosidl_type_hash_t *
soil_sampler_interfaces__msg__SkippedLocation__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x63, 0x42, 0x5d, 0xec, 0xfc, 0x50, 0x54, 0x7a,
      0x1d, 0xad, 0x20, 0x20, 0x52, 0x47, 0x00, 0x9f,
      0x16, 0x85, 0x6b, 0xa5, 0x0b, 0x9b, 0xf8, 0xa7,
      0x87, 0xbd, 0x5e, 0x08, 0x73, 0xd4, 0x72, 0xb6,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "builtin_interfaces/msg/detail/time__functions.h"

// Hashes for external referenced types
#ifndef NDEBUG
static const rosidl_type_hash_t builtin_interfaces__msg__Time__EXPECTED_HASH = {1, {
    0xb1, 0x06, 0x23, 0x5e, 0x25, 0xa4, 0xc5, 0xed,
    0x35, 0x09, 0x8a, 0xa0, 0xa6, 0x1a, 0x3e, 0xe9,
    0xc9, 0xb1, 0x8d, 0x19, 0x7f, 0x39, 0x8b, 0x0e,
    0x42, 0x06, 0xce, 0xa9, 0xac, 0xf9, 0xc1, 0x97,
  }};
#endif

static char soil_sampler_interfaces__msg__SkippedLocation__TYPE_NAME[] = "soil_sampler_interfaces/msg/SkippedLocation";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";

// Define type names, field names, and default values
static char soil_sampler_interfaces__msg__SkippedLocation__FIELD_NAME__timestamp[] = "timestamp";
static char soil_sampler_interfaces__msg__SkippedLocation__FIELD_NAME__x[] = "x";
static char soil_sampler_interfaces__msg__SkippedLocation__FIELD_NAME__y[] = "y";
static char soil_sampler_interfaces__msg__SkippedLocation__FIELD_NAME__heading[] = "heading";
static char soil_sampler_interfaces__msg__SkippedLocation__FIELD_NAME__row[] = "row";
static char soil_sampler_interfaces__msg__SkippedLocation__FIELD_NAME__reason[] = "reason";
static char soil_sampler_interfaces__msg__SkippedLocation__FIELD_NAME__depth[] = "depth";
static char soil_sampler_interfaces__msg__SkippedLocation__FIELD_NAME__peak_force[] = "peak_force";
static char soil_sampler_interfaces__msg__SkippedLocation__FIELD_NAME__max_rate[] = "max_rate";

static rosidl_runtime_c__type_description__Field soil_sampler_interfaces__msg__SkippedLocation__FIELDS[] = {
  {
    {soil_sampler_interfaces__msg__SkippedLocation__FIELD_NAME__timestamp, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    },
    {NULL, 0, 0},
  },
  {
    {soil_sampler_interfaces__msg__SkippedLocation__FIELD_NAME__x, 1, 1},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {soil_sampler_interfaces__msg__SkippedLocation__FIELD_NAME__y, 1, 1},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {soil_sampler_interfaces__msg__SkippedLocation__FIELD_NAME__heading, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {soil_sampler_interfaces__msg__SkippedLocation__FIELD_NAME__row, 3, 3},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {soil_sampler_interfaces__msg__SkippedLocation__FIELD_NAME__reason, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {soil_sampler_interfaces__msg__SkippedLocation__FIELD_NAME__depth, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {soil_sampler_interfaces__msg__SkippedLocation__FIELD_NAME__peak_force, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {soil_sampler_interfaces__msg__SkippedLocation__FIELD_NAME__max_rate, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription soil_sampler_interfaces__msg__SkippedLocation__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
soil_sampler_interfaces__msg__SkippedLocation__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {soil_sampler_interfaces__msg__SkippedLocation__TYPE_NAME, 43, 43},
      {soil_sampler_interfaces__msg__SkippedLocation__FIELDS, 9, 9},
    },
    {soil_sampler_interfaces__msg__SkippedLocation__REFERENCED_TYPE_DESCRIPTIONS, 1, 1},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "uint8 REASON_ROCK=1\n"
  "uint8 REASON_HARD_GROUND=2\n"
  "\n"
  "builtin_interfaces/Time timestamp\n"
  "float32 x\n"
  "float32 y\n"
  "float32 heading\n"
  "uint8 row\n"
  "uint8 reason\n"
  "float32 depth\n"
  "float32 peak_force\n"
  "float32 max_rate";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
soil_sampler_interfaces__msg__SkippedLocation__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {soil_sampler_interfaces__msg__SkippedLocation__TYPE_NAME, 43, 43},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 191, 191},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
soil_sampler_interfaces__msg__SkippedLocation__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[2];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 2, 2};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *soil_sampler_interfaces__msg__SkippedLocation__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
