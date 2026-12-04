// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from soil_sampler_interfaces:msg/ExperimentSample.idl
// generated code does not contain a copyright notice

#include "soil_sampler_interfaces/msg/detail/experiment_sample__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_soil_sampler_interfaces
const rosidl_type_hash_t *
soil_sampler_interfaces__msg__ExperimentSample__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xb8, 0x87, 0xf9, 0x6a, 0x0d, 0x24, 0xca, 0xc5,
      0x7a, 0x8b, 0x48, 0xfe, 0x05, 0x60, 0x76, 0x38,
      0x47, 0xcf, 0xaf, 0xb0, 0x23, 0xb8, 0xe9, 0xd5,
      0xc7, 0x36, 0xf3, 0xbf, 0x00, 0xde, 0xcb, 0xcb,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "soil_sampler_interfaces/msg/detail/sen0658_data__functions.h"
#include "builtin_interfaces/msg/detail/time__functions.h"
#include "soil_sampler_interfaces/msg/detail/soil_sample__functions.h"
#include "soil_sampler_interfaces/msg/detail/teros12_data__functions.h"

// Hashes for external referenced types
#ifndef NDEBUG
static const rosidl_type_hash_t builtin_interfaces__msg__Time__EXPECTED_HASH = {1, {
    0xb1, 0x06, 0x23, 0x5e, 0x25, 0xa4, 0xc5, 0xed,
    0x35, 0x09, 0x8a, 0xa0, 0xa6, 0x1a, 0x3e, 0xe9,
    0xc9, 0xb1, 0x8d, 0x19, 0x7f, 0x39, 0x8b, 0x0e,
    0x42, 0x06, 0xce, 0xa9, 0xac, 0xf9, 0xc1, 0x97,
  }};
static const rosidl_type_hash_t soil_sampler_interfaces__msg__Sen0658Data__EXPECTED_HASH = {1, {
    0x9e, 0x01, 0x5a, 0x54, 0xec, 0x5d, 0xe7, 0x58,
    0xf0, 0xf5, 0x8e, 0x4b, 0x68, 0x05, 0x6e, 0x9f,
    0xc7, 0x89, 0xfd, 0xdd, 0x1e, 0x4b, 0x22, 0x95,
    0xc8, 0x5a, 0x3f, 0x35, 0xc2, 0xa4, 0x99, 0x4b,
  }};
static const rosidl_type_hash_t soil_sampler_interfaces__msg__SoilSample__EXPECTED_HASH = {1, {
    0x9a, 0x1c, 0x85, 0xc1, 0xc4, 0xcf, 0x9f, 0x08,
    0xf7, 0x51, 0xc0, 0xf6, 0xe1, 0xd1, 0x15, 0x1f,
    0xd3, 0x64, 0x8e, 0xde, 0xcc, 0xe7, 0x85, 0x51,
    0xdc, 0xcc, 0x73, 0x65, 0x8d, 0xff, 0x6d, 0xd6,
  }};
static const rosidl_type_hash_t soil_sampler_interfaces__msg__Teros12Data__EXPECTED_HASH = {1, {
    0xb2, 0x4f, 0x10, 0x7f, 0x28, 0x80, 0xbc, 0xe1,
    0xff, 0x15, 0x1e, 0xc6, 0x78, 0x44, 0xe2, 0xe9,
    0xab, 0x37, 0xe3, 0x9b, 0x69, 0x93, 0xc5, 0x47,
    0xa2, 0x79, 0xde, 0x84, 0xf2, 0xf5, 0x95, 0xd6,
  }};
#endif

static char soil_sampler_interfaces__msg__ExperimentSample__TYPE_NAME[] = "soil_sampler_interfaces/msg/ExperimentSample";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";
static char soil_sampler_interfaces__msg__Sen0658Data__TYPE_NAME[] = "soil_sampler_interfaces/msg/Sen0658Data";
static char soil_sampler_interfaces__msg__SoilSample__TYPE_NAME[] = "soil_sampler_interfaces/msg/SoilSample";
static char soil_sampler_interfaces__msg__Teros12Data__TYPE_NAME[] = "soil_sampler_interfaces/msg/Teros12Data";

// Define type names, field names, and default values
static char soil_sampler_interfaces__msg__ExperimentSample__FIELD_NAME__timestamp[] = "timestamp";
static char soil_sampler_interfaces__msg__ExperimentSample__FIELD_NAME__row[] = "row";
static char soil_sampler_interfaces__msg__ExperimentSample__FIELD_NAME__x[] = "x";
static char soil_sampler_interfaces__msg__ExperimentSample__FIELD_NAME__y[] = "y";
static char soil_sampler_interfaces__msg__ExperimentSample__FIELD_NAME__heading[] = "heading";
static char soil_sampler_interfaces__msg__ExperimentSample__FIELD_NAME__sample[] = "sample";

static rosidl_runtime_c__type_description__Field soil_sampler_interfaces__msg__ExperimentSample__FIELDS[] = {
  {
    {soil_sampler_interfaces__msg__ExperimentSample__FIELD_NAME__timestamp, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    },
    {NULL, 0, 0},
  },
  {
    {soil_sampler_interfaces__msg__ExperimentSample__FIELD_NAME__row, 3, 3},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {soil_sampler_interfaces__msg__ExperimentSample__FIELD_NAME__x, 1, 1},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {soil_sampler_interfaces__msg__ExperimentSample__FIELD_NAME__y, 1, 1},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {soil_sampler_interfaces__msg__ExperimentSample__FIELD_NAME__heading, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {soil_sampler_interfaces__msg__ExperimentSample__FIELD_NAME__sample, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {soil_sampler_interfaces__msg__SoilSample__TYPE_NAME, 38, 38},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription soil_sampler_interfaces__msg__ExperimentSample__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
  {
    {soil_sampler_interfaces__msg__Sen0658Data__TYPE_NAME, 39, 39},
    {NULL, 0, 0},
  },
  {
    {soil_sampler_interfaces__msg__SoilSample__TYPE_NAME, 38, 38},
    {NULL, 0, 0},
  },
  {
    {soil_sampler_interfaces__msg__Teros12Data__TYPE_NAME, 39, 39},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
soil_sampler_interfaces__msg__ExperimentSample__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {soil_sampler_interfaces__msg__ExperimentSample__TYPE_NAME, 44, 44},
      {soil_sampler_interfaces__msg__ExperimentSample__FIELDS, 6, 6},
    },
    {soil_sampler_interfaces__msg__ExperimentSample__REFERENCED_TYPE_DESCRIPTIONS, 4, 4},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&soil_sampler_interfaces__msg__Sen0658Data__EXPECTED_HASH, soil_sampler_interfaces__msg__Sen0658Data__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[1].fields = soil_sampler_interfaces__msg__Sen0658Data__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&soil_sampler_interfaces__msg__SoilSample__EXPECTED_HASH, soil_sampler_interfaces__msg__SoilSample__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[2].fields = soil_sampler_interfaces__msg__SoilSample__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&soil_sampler_interfaces__msg__Teros12Data__EXPECTED_HASH, soil_sampler_interfaces__msg__Teros12Data__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[3].fields = soil_sampler_interfaces__msg__Teros12Data__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "builtin_interfaces/Time timestamp\n"
  "uint8 row\n"
  "float64 x\n"
  "float64 y\n"
  "float64 heading\n"
  "soil_sampler_interfaces/SoilSample sample";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
soil_sampler_interfaces__msg__ExperimentSample__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {soil_sampler_interfaces__msg__ExperimentSample__TYPE_NAME, 44, 44},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 121, 121},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
soil_sampler_interfaces__msg__ExperimentSample__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[5];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 5, 5};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *soil_sampler_interfaces__msg__ExperimentSample__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[2] = *soil_sampler_interfaces__msg__Sen0658Data__get_individual_type_description_source(NULL);
    sources[3] = *soil_sampler_interfaces__msg__SoilSample__get_individual_type_description_source(NULL);
    sources[4] = *soil_sampler_interfaces__msg__Teros12Data__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
