// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from race_msgs:msg/EnginePressuresReport.idl
// generated code does not contain a copyright notice

#include "race_msgs/msg/detail/engine_pressures_report__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_race_msgs
const rosidl_type_hash_t *
race_msgs__msg__EnginePressuresReport__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x68, 0x84, 0xc2, 0x4e, 0xfc, 0x70, 0x97, 0x5d,
      0xd1, 0x50, 0x51, 0xab, 0xf1, 0x71, 0xf8, 0xa4,
      0x1a, 0xbd, 0xc1, 0xdb, 0x9e, 0xff, 0x0d, 0x8f,
      0x25, 0x4a, 0x3d, 0x27, 0x5a, 0x9e, 0x75, 0xf8,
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

static char race_msgs__msg__EnginePressuresReport__TYPE_NAME[] = "race_msgs/msg/EnginePressuresReport";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";

// Define type names, field names, and default values
static char race_msgs__msg__EnginePressuresReport__FIELD_NAME__stamp[] = "stamp";
static char race_msgs__msg__EnginePressuresReport__FIELD_NAME__fuel_pressure[] = "fuel_pressure";
static char race_msgs__msg__EnginePressuresReport__FIELD_NAME__engine_coolant_temperature[] = "engine_coolant_temperature";
static char race_msgs__msg__EnginePressuresReport__FIELD_NAME__transmission_oil_pressure[] = "transmission_oil_pressure";
static char race_msgs__msg__EnginePressuresReport__FIELD_NAME__transmission_oil_temperature[] = "transmission_oil_temperature";
static char race_msgs__msg__EnginePressuresReport__FIELD_NAME__engine_oil_temperature[] = "engine_oil_temperature";
static char race_msgs__msg__EnginePressuresReport__FIELD_NAME__engine_oil_pressure[] = "engine_oil_pressure";

static rosidl_runtime_c__type_description__Field race_msgs__msg__EnginePressuresReport__FIELDS[] = {
  {
    {race_msgs__msg__EnginePressuresReport__FIELD_NAME__stamp, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__EnginePressuresReport__FIELD_NAME__fuel_pressure, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__EnginePressuresReport__FIELD_NAME__engine_coolant_temperature, 26, 26},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__EnginePressuresReport__FIELD_NAME__transmission_oil_pressure, 25, 25},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__EnginePressuresReport__FIELD_NAME__transmission_oil_temperature, 28, 28},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__EnginePressuresReport__FIELD_NAME__engine_oil_temperature, 22, 22},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__EnginePressuresReport__FIELD_NAME__engine_oil_pressure, 19, 19},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription race_msgs__msg__EnginePressuresReport__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
race_msgs__msg__EnginePressuresReport__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {race_msgs__msg__EnginePressuresReport__TYPE_NAME, 35, 35},
      {race_msgs__msg__EnginePressuresReport__FIELDS, 7, 7},
    },
    {race_msgs__msg__EnginePressuresReport__REFERENCED_TYPE_DESCRIPTIONS, 1, 1},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "builtin_interfaces/Time stamp\n"
  "\n"
  "float32 fuel_pressure\n"
  "float32 engine_coolant_temperature\n"
  "float32 transmission_oil_pressure\n"
  "float32 transmission_oil_temperature\n"
  "float32 engine_oil_temperature\n"
  "float32 engine_oil_pressure";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
race_msgs__msg__EnginePressuresReport__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {race_msgs__msg__EnginePressuresReport__TYPE_NAME, 35, 35},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 217, 217},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
race_msgs__msg__EnginePressuresReport__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[2];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 2, 2};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *race_msgs__msg__EnginePressuresReport__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
