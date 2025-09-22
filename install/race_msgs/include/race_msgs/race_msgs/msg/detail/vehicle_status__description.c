// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from race_msgs:msg/VehicleStatus.idl
// generated code does not contain a copyright notice

#include "race_msgs/msg/detail/vehicle_status__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_race_msgs
const rosidl_type_hash_t *
race_msgs__msg__VehicleStatus__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x2d, 0x36, 0x16, 0x93, 0xad, 0x43, 0x95, 0x66,
      0x52, 0x03, 0x3e, 0x82, 0x06, 0x1a, 0x22, 0xe4,
      0xc5, 0x8a, 0x8d, 0x79, 0x79, 0x9f, 0x2c, 0xfd,
      0x99, 0x42, 0xc7, 0x76, 0x13, 0x2b, 0x14, 0x6b,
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

static char race_msgs__msg__VehicleStatus__TYPE_NAME[] = "race_msgs/msg/VehicleStatus";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";
static char race_msgs__msg__RaceControlHeader__TYPE_NAME[] = "race_msgs/msg/RaceControlHeader";

// Define type names, field names, and default values
static char race_msgs__msg__VehicleStatus__FIELD_NAME__header[] = "header";
static char race_msgs__msg__VehicleStatus__FIELD_NAME__flags_received[] = "flags_received";
static char race_msgs__msg__VehicleStatus__FIELD_NAME__flags_met[] = "flags_met";
static char race_msgs__msg__VehicleStatus__FIELD_NAME__position_command_progress[] = "position_command_progress";
static char race_msgs__msg__VehicleStatus__FIELD_NAME__location[] = "location";
static char race_msgs__msg__VehicleStatus__FIELD_NAME__ct_state[] = "ct_state";
static char race_msgs__msg__VehicleStatus__FIELD_NAME__sys_state[] = "sys_state";

static rosidl_runtime_c__type_description__Field race_msgs__msg__VehicleStatus__FIELDS[] = {
  {
    {race_msgs__msg__VehicleStatus__FIELD_NAME__header, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {race_msgs__msg__RaceControlHeader__TYPE_NAME, 31, 31},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__VehicleStatus__FIELD_NAME__flags_received, 14, 14},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT16,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__VehicleStatus__FIELD_NAME__flags_met, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT16,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__VehicleStatus__FIELD_NAME__position_command_progress, 25, 25},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__VehicleStatus__FIELD_NAME__location, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__VehicleStatus__FIELD_NAME__ct_state, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__VehicleStatus__FIELD_NAME__sys_state, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription race_msgs__msg__VehicleStatus__REFERENCED_TYPE_DESCRIPTIONS[] = {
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
race_msgs__msg__VehicleStatus__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {race_msgs__msg__VehicleStatus__TYPE_NAME, 27, 27},
      {race_msgs__msg__VehicleStatus__FIELDS, 7, 7},
    },
    {race_msgs__msg__VehicleStatus__REFERENCED_TYPE_DESCRIPTIONS, 2, 2},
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
  "# Copy of the last received `flags` field from the VehicleCommand.\n"
  "uint16 flags_received\n"
  "\n"
  "# Bitfield indicating if the vehicle is meeting the requirements of\n"
  "# an active flag. A bit set to 1 means the flag's requirements are met\n"
  "# by the vehicle, while a bit cleared to 0 means that the flag is not active\n"
  "# or the requirements of the flag are not met.\n"
  "uint16 flags_met\n"
  "\n"
  "# Bitfield of what commands are in progress. A bit set to 1\n"
  "# means the command is in progress by the vehicle, while a bit cleared\n"
  "# to 0 means that the command is finished or never commanded.\n"
  "uint8 position_command_progress\n"
  "\n"
  "# Bitfield of conditions related to the vehicle\\xe2\\x80\\x99s current location.\n"
  "uint8 location\n"
  "\n"
  "# Defines transitions for the Competition Team computer to communicate with Raptor.\n"
  "uint8 ct_state\n"
  "\n"
  "# Defines the Raptor\\xe2\\x80\\x99s current state machine mode.\n"
  "uint8 sys_state";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
race_msgs__msg__VehicleStatus__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {race_msgs__msg__VehicleStatus__TYPE_NAME, 27, 27},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 874, 874},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
race_msgs__msg__VehicleStatus__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[3];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 3, 3};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *race_msgs__msg__VehicleStatus__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[2] = *race_msgs__msg__RaceControlHeader__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
