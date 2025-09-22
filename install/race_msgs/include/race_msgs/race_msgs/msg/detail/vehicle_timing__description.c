// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from race_msgs:msg/VehicleTiming.idl
// generated code does not contain a copyright notice

#include "race_msgs/msg/detail/vehicle_timing__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_race_msgs
const rosidl_type_hash_t *
race_msgs__msg__VehicleTiming__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x69, 0xc2, 0xb3, 0x60, 0x25, 0x30, 0x51, 0xbb,
      0xcd, 0x5d, 0xeb, 0x52, 0x58, 0xb9, 0xa1, 0xc6,
      0x55, 0x69, 0xeb, 0x2d, 0xae, 0x15, 0x12, 0x0c,
      0x5b, 0x5a, 0x55, 0x1a, 0xed, 0x70, 0x42, 0xf3,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "builtin_interfaces/msg/detail/time__functions.h"
#include "race_msgs/msg/detail/race_control_header__functions.h"

// Hashes for external referenced types
#ifndef NDEBUG
static const rosidl_type_hash_t builtin_interfaces__msg__Time__EXPECTED_HASH = {1, {
    0xb1, 0x06, 0x23, 0x5e, 0x25, 0xa4, 0xc5, 0xed,
    0x35, 0x09, 0x8a, 0xa0, 0xa6, 0x1a, 0x3e, 0xe9,
    0xc9, 0xb1, 0x8d, 0x19, 0x7f, 0x39, 0x8b, 0x0e,
    0x42, 0x06, 0xce, 0xa9, 0xac, 0xf9, 0xc1, 0x97,
  }};
static const rosidl_type_hash_t race_msgs__msg__RaceControlHeader__EXPECTED_HASH = {1, {
    0xa9, 0xb1, 0xc3, 0x5c, 0x7c, 0x57, 0x2a, 0xdc,
    0x30, 0x33, 0x19, 0x30, 0x68, 0x67, 0x14, 0x03,
    0x91, 0xe6, 0xfa, 0xc6, 0xa8, 0xbf, 0xb5, 0x8b,
    0x6c, 0x2a, 0xc8, 0xbb, 0x60, 0x17, 0x5d, 0x6f,
  }};
#endif

static char race_msgs__msg__VehicleTiming__TYPE_NAME[] = "race_msgs/msg/VehicleTiming";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";
static char race_msgs__msg__RaceControlHeader__TYPE_NAME[] = "race_msgs/msg/RaceControlHeader";

// Define type names, field names, and default values
static char race_msgs__msg__VehicleTiming__FIELD_NAME__header[] = "header";
static char race_msgs__msg__VehicleTiming__FIELD_NAME__laps[] = "laps";
static char race_msgs__msg__VehicleTiming__FIELD_NAME__lap_time[] = "lap_time";
static char race_msgs__msg__VehicleTiming__FIELD_NAME__time_stamp[] = "time_stamp";

static rosidl_runtime_c__type_description__Field race_msgs__msg__VehicleTiming__FIELDS[] = {
  {
    {race_msgs__msg__VehicleTiming__FIELD_NAME__header, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {race_msgs__msg__RaceControlHeader__TYPE_NAME, 31, 31},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__VehicleTiming__FIELD_NAME__laps, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__VehicleTiming__FIELD_NAME__lap_time, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__VehicleTiming__FIELD_NAME__time_stamp, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription race_msgs__msg__VehicleTiming__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__RaceControlHeader__TYPE_NAME, 31, 31},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
race_msgs__msg__VehicleTiming__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {race_msgs__msg__VehicleTiming__TYPE_NAME, 27, 27},
      {race_msgs__msg__VehicleTiming__FIELDS, 4, 4},
    },
    {race_msgs__msg__VehicleTiming__REFERENCED_TYPE_DESCRIPTIONS, 2, 2},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&race_msgs__msg__RaceControlHeader__EXPECTED_HASH, race_msgs__msg__RaceControlHeader__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[1].fields = race_msgs__msg__RaceControlHeader__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "RaceControlHeader header\n"
  "\n"
  "# Number of laps completed by vehicle.\n"
  "uint8 laps\n"
  "\n"
  "# The vehicle's current lap time in ms.\n"
  "float32 lap_time\n"
  "\n"
  "# The time since start of session in ms.\n"
  "float32 time_stamp";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
race_msgs__msg__VehicleTiming__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {race_msgs__msg__VehicleTiming__TYPE_NAME, 27, 27},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 195, 195},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
race_msgs__msg__VehicleTiming__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[3];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 3, 3};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *race_msgs__msg__VehicleTiming__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[2] = *race_msgs__msg__RaceControlHeader__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
