// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from race_msgs:msg/VehicleCommand.idl
// generated code does not contain a copyright notice

#include "race_msgs/msg/detail/vehicle_command__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_race_msgs
const rosidl_type_hash_t *
race_msgs__msg__VehicleCommand__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x2b, 0x09, 0x5b, 0xc1, 0x1c, 0x05, 0xa1, 0x86,
      0x53, 0xea, 0xb3, 0xe9, 0x37, 0xfb, 0x84, 0xd9,
      0x7b, 0xaa, 0xf0, 0x74, 0x55, 0x03, 0x38, 0xe2,
      0x5d, 0x63, 0xcf, 0x0e, 0xa4, 0xa7, 0x14, 0xa0,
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

static char race_msgs__msg__VehicleCommand__TYPE_NAME[] = "race_msgs/msg/VehicleCommand";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";
static char race_msgs__msg__RaceControlHeader__TYPE_NAME[] = "race_msgs/msg/RaceControlHeader";

// Define type names, field names, and default values
static char race_msgs__msg__VehicleCommand__FIELD_NAME__header[] = "header";
static char race_msgs__msg__VehicleCommand__FIELD_NAME__flags[] = "flags";
static char race_msgs__msg__VehicleCommand__FIELD_NAME__position_command[] = "position_command";
static char race_msgs__msg__VehicleCommand__FIELD_NAME__track_position[] = "track_position";
static char race_msgs__msg__VehicleCommand__FIELD_NAME__laps[] = "laps";
static char race_msgs__msg__VehicleCommand__FIELD_NAME__laps_fraction[] = "laps_fraction";
static char race_msgs__msg__VehicleCommand__FIELD_NAME__round_target_speed[] = "round_target_speed";

static rosidl_runtime_c__type_description__Field race_msgs__msg__VehicleCommand__FIELDS[] = {
  {
    {race_msgs__msg__VehicleCommand__FIELD_NAME__header, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {race_msgs__msg__RaceControlHeader__TYPE_NAME, 31, 31},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__VehicleCommand__FIELD_NAME__flags, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__VehicleCommand__FIELD_NAME__position_command, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__VehicleCommand__FIELD_NAME__track_position, 14, 14},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__VehicleCommand__FIELD_NAME__laps, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__VehicleCommand__FIELD_NAME__laps_fraction, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT16,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__VehicleCommand__FIELD_NAME__round_target_speed, 18, 18},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription race_msgs__msg__VehicleCommand__REFERENCED_TYPE_DESCRIPTIONS[] = {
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
race_msgs__msg__VehicleCommand__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {race_msgs__msg__VehicleCommand__TYPE_NAME, 28, 28},
      {race_msgs__msg__VehicleCommand__FIELDS, 7, 7},
    },
    {race_msgs__msg__VehicleCommand__REFERENCED_TYPE_DESCRIPTIONS, 2, 2},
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
  "# Bitfield indicates which flags are currently active for the vehicle. A bit\n"
  "# set to 1 means the flag is active for that vehicle, while a bit cleared to 0\n"
  "# means the flag is not active for that vehicle\n"
  "uint32 flags\n"
  "\n"
  "# Bitfield indicates which position commands are currently active for the\n"
  "# vehicle. A bit set to 1 means the command is active for that vehicle, while\n"
  "# a bit cleared to 0 means there is no command of that type for the vehicle\n"
  "uint8 position_command\n"
  "\n"
  "# The vehicle\\xe2\\x80\\x99s current position in the race, e.g. 2nd place, as indicated\n"
  "# by the value 1 through 255.\n"
  "uint8 track_position\n"
  "\n"
  "# Number of laps completed by vehicle.\n"
  "uint8 laps\n"
  "\n"
  "# Fraction of the current lap completed by the vehicle in 0.1% increments.\n"
  "# Each 0.1% increment is approximately 4 meters at IMS.\n"
  "uint16 laps_fraction\n"
  "\n"
  "float64 round_target_speed";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
race_msgs__msg__VehicleCommand__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {race_msgs__msg__VehicleCommand__TYPE_NAME, 28, 28},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 853, 853},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
race_msgs__msg__VehicleCommand__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[3];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 3, 3};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *race_msgs__msg__VehicleCommand__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[2] = *race_msgs__msg__RaceControlHeader__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
