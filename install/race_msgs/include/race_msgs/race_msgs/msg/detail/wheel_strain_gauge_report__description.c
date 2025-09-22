// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from race_msgs:msg/WheelStrainGaugeReport.idl
// generated code does not contain a copyright notice

#include "race_msgs/msg/detail/wheel_strain_gauge_report__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_race_msgs
const rosidl_type_hash_t *
race_msgs__msg__WheelStrainGaugeReport__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x92, 0x8b, 0x2a, 0xc6, 0x23, 0x7b, 0x66, 0x82,
      0x1b, 0x72, 0x41, 0x53, 0x6f, 0x50, 0xef, 0xe0,
      0x96, 0x10, 0x8a, 0xb5, 0x65, 0x5e, 0x5e, 0x22,
      0x44, 0x5d, 0x6e, 0xb8, 0x37, 0xcb, 0xf1, 0x81,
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

static char race_msgs__msg__WheelStrainGaugeReport__TYPE_NAME[] = "race_msgs/msg/WheelStrainGaugeReport";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";

// Define type names, field names, and default values
static char race_msgs__msg__WheelStrainGaugeReport__FIELD_NAME__stamp[] = "stamp";
static char race_msgs__msg__WheelStrainGaugeReport__FIELD_NAME__fl_wheel_load[] = "fl_wheel_load";
static char race_msgs__msg__WheelStrainGaugeReport__FIELD_NAME__fr_wheel_load[] = "fr_wheel_load";
static char race_msgs__msg__WheelStrainGaugeReport__FIELD_NAME__rl_wheel_load[] = "rl_wheel_load";
static char race_msgs__msg__WheelStrainGaugeReport__FIELD_NAME__rr_wheel_load[] = "rr_wheel_load";

static rosidl_runtime_c__type_description__Field race_msgs__msg__WheelStrainGaugeReport__FIELDS[] = {
  {
    {race_msgs__msg__WheelStrainGaugeReport__FIELD_NAME__stamp, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__WheelStrainGaugeReport__FIELD_NAME__fl_wheel_load, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__WheelStrainGaugeReport__FIELD_NAME__fr_wheel_load, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__WheelStrainGaugeReport__FIELD_NAME__rl_wheel_load, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__WheelStrainGaugeReport__FIELD_NAME__rr_wheel_load, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription race_msgs__msg__WheelStrainGaugeReport__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
race_msgs__msg__WheelStrainGaugeReport__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {race_msgs__msg__WheelStrainGaugeReport__TYPE_NAME, 36, 36},
      {race_msgs__msg__WheelStrainGaugeReport__FIELDS, 5, 5},
    },
    {race_msgs__msg__WheelStrainGaugeReport__REFERENCED_TYPE_DESCRIPTIONS, 1, 1},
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
  "float32 fl_wheel_load\n"
  "float32 fr_wheel_load\n"
  "float32 rl_wheel_load\n"
  "float32 rr_wheel_load";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
race_msgs__msg__WheelStrainGaugeReport__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {race_msgs__msg__WheelStrainGaugeReport__TYPE_NAME, 36, 36},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 119, 119},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
race_msgs__msg__WheelStrainGaugeReport__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[2];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 2, 2};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *race_msgs__msg__WheelStrainGaugeReport__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
