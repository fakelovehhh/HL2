// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from race_msgs:msg/RaceControlRestOfField.idl
// generated code does not contain a copyright notice

#include "race_msgs/msg/detail/race_control_rest_of_field__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_race_msgs
const rosidl_type_hash_t *
race_msgs__msg__RaceControlRestOfField__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xdd, 0xc0, 0xfc, 0x39, 0xbc, 0x13, 0x72, 0xe9,
      0x23, 0xf8, 0xac, 0x83, 0x1a, 0x8b, 0x0c, 0xa0,
      0x23, 0x68, 0x42, 0x98, 0x0d, 0x41, 0x3b, 0xd5,
      0xdf, 0xe1, 0xa1, 0x1d, 0x04, 0x47, 0xd3, 0xb6,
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

static char race_msgs__msg__RaceControlRestOfField__TYPE_NAME[] = "race_msgs/msg/RaceControlRestOfField";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";

// Define type names, field names, and default values
static char race_msgs__msg__RaceControlRestOfField__FIELD_NAME__stamp[] = "stamp";
static char race_msgs__msg__RaceControlRestOfField__FIELD_NAME__comp_veh_num[] = "comp_veh_num";
static char race_msgs__msg__RaceControlRestOfField__FIELD_NAME__comp_veh_flag[] = "comp_veh_flag";
static char race_msgs__msg__RaceControlRestOfField__FIELD_NAME__comp_rank[] = "comp_rank";
static char race_msgs__msg__RaceControlRestOfField__FIELD_NAME__comp_laps_count[] = "comp_laps_count";
static char race_msgs__msg__RaceControlRestOfField__FIELD_NAME__comp_lap_distance[] = "comp_lap_distance";
static char race_msgs__msg__RaceControlRestOfField__FIELD_NAME__comp_speed[] = "comp_speed";

static rosidl_runtime_c__type_description__Field race_msgs__msg__RaceControlRestOfField__FIELDS[] = {
  {
    {race_msgs__msg__RaceControlRestOfField__FIELD_NAME__stamp, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RaceControlRestOfField__FIELD_NAME__comp_veh_num, 12, 12},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RaceControlRestOfField__FIELD_NAME__comp_veh_flag, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RaceControlRestOfField__FIELD_NAME__comp_rank, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RaceControlRestOfField__FIELD_NAME__comp_laps_count, 15, 15},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RaceControlRestOfField__FIELD_NAME__comp_lap_distance, 17, 17},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RaceControlRestOfField__FIELD_NAME__comp_speed, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription race_msgs__msg__RaceControlRestOfField__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
race_msgs__msg__RaceControlRestOfField__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {race_msgs__msg__RaceControlRestOfField__TYPE_NAME, 36, 36},
      {race_msgs__msg__RaceControlRestOfField__FIELDS, 7, 7},
    },
    {race_msgs__msg__RaceControlRestOfField__REFERENCED_TYPE_DESCRIPTIONS, 1, 1},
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
  "uint8 comp_veh_num\n"
  "uint8 comp_veh_flag\n"
  "uint8 comp_rank\n"
  "uint8 comp_laps_count\n"
  "float64 comp_lap_distance\n"
  "float64 comp_speed";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
race_msgs__msg__RaceControlRestOfField__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {race_msgs__msg__RaceControlRestOfField__TYPE_NAME, 36, 36},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 152, 152},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
race_msgs__msg__RaceControlRestOfField__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[2];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 2, 2};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *race_msgs__msg__RaceControlRestOfField__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
