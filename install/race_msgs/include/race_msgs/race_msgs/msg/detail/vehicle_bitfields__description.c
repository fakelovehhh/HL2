// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from race_msgs:msg/VehicleBitfields.idl
// generated code does not contain a copyright notice

#include "race_msgs/msg/detail/vehicle_bitfields__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_race_msgs
const rosidl_type_hash_t *
race_msgs__msg__VehicleBitfields__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x17, 0x8d, 0x03, 0x76, 0xdb, 0xca, 0xd6, 0x60,
      0x26, 0x94, 0x7e, 0xfc, 0x6e, 0x70, 0x19, 0x3d,
      0x22, 0x4e, 0x16, 0xfe, 0x9f, 0x05, 0x82, 0x22,
      0x59, 0xab, 0x6f, 0xb5, 0x9a, 0x47, 0x96, 0x99,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char race_msgs__msg__VehicleBitfields__TYPE_NAME[] = "race_msgs/msg/VehicleBitfields";

// Define type names, field names, and default values
static char race_msgs__msg__VehicleBitfields__FIELD_NAME__structure_needs_at_least_one_member[] = "structure_needs_at_least_one_member";

static rosidl_runtime_c__type_description__Field race_msgs__msg__VehicleBitfields__FIELDS[] = {
  {
    {race_msgs__msg__VehicleBitfields__FIELD_NAME__structure_needs_at_least_one_member, 35, 35},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
race_msgs__msg__VehicleBitfields__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {race_msgs__msg__VehicleBitfields__TYPE_NAME, 30, 30},
      {race_msgs__msg__VehicleBitfields__FIELDS, 1, 1},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "# Flags Bitfield\n"
  "uint8 FLAGS_RED_OFFSET=0\n"
  "uint8 FLAGS_FCY_OFFSET=1\n"
  "uint8 FLAGS_GREEN_OFFSET=2\n"
  "uint8 FLAGS_WGREEN_OFFSET=3\n"
  "uint8 FLAGS_CHECKERED_OFFSET=4\n"
  "uint8 FLAGS_G40_OFFSET=5\n"
  "uint8 FLAGS_G60_OFFSET=6\n"
  "uint8 FLAGS_G80_OFFSET=7\n"
  "uint8 FLAGS_G100_OFFSET=8\n"
  "uint8 FLAGS_G120_OFFSET=9\n"
  "uint8 FLAGS_G130_OFFSET=10\n"
  "uint8 FLAGS_G140_OFFSET=11\n"
  "uint8 FLAGS_G145_OFFSET=12\n"
  "uint8 FLAGS_G150_OFFSET=13\n"
  "uint8 FLAGS_G155_OFFSET=14\n"
  "uint8 FLAGS_G160_OFFSET=15\n"
  "uint8 FLAGS_G165_OFFSET=16\n"
  "uint8 FLAGS_G170_OFFSET=17\n"
  "uint8 FLAGS_G175_OFFSET=18\n"
  "uint8 FLAGS_G180_OFFSET=19\n"
  "uint8 FLAGS_G185_OFFSET=20\n"
  "uint8 FLAGS_G190_OFFSET=21\n"
  "uint8 FLAGS_ORANGE_OFFSET=22\n"
  "uint8 FLAGS_YELLOW_OFFSET=23\n"
  "uint8 FLAGS_STOP_OFFSET=24\n"
  "uint8 FLAGS_BLACK_OFFSET=25\n"
  "uint8 FLAGS_PURPLE_OFFSET=26\n"
  "uint8 FLAGS_BLUE_OFFSET=27\n"
  "uint8 FLAGS_DEFENDER_OFFSET=28\n"
  "uint8 FLAGS_ATTACKER_OFFSET=29\n"
  "uint8 FLAGS_EKILL_OFFSET=30\n"
  "\n"
  "# Position Command Bitfield\n"
  "uint8 POSITION_CMD_EXIT_PIT_OFFSET=0\n"
  "uint8 POSITION_CMD_WARMUP_OFFSET=1\n"
  "uint8 POSITION_CMD_FORMUP_OFFSET=2\n"
  "uint8 POSITION_CMD_GO_INSIDE_OFFSET=3\n"
  "uint8 POSITION_CMD_GO_OUTSIDE_OFFSET=4\n"
  "uint8 POSITION_CMD_OVERTAKE_UNDER_CAUTION_OFFSET=5\n"
  "uint8 POSITION_CMD_ROLLING_START_OFFSET=6\n"
  "\n"
  "# Location Bitfield\n"
  "uint8 LOCATION_IN_PIT_BOX_AREA_OFFSET=0\n"
  "uint8 LOCATION_IN_PIT_LANE_OFFSET=1\n"
  "uint8 LOCATION_EXITING_PITS_OFFSET=2\n"
  "uint8 LOCATION_ENTERING_PITS_OFFSET=3\n"
  "uint8 LOCATION_ON_TRACK_OFFSET=4\n"
  "uint8 LOCATION_LAST_LAP_OFFSET=5\n"
  "uint8 LOCATION_LAST_LAP_FINISHED_OFFSET=6\n"
  "uint8 LOCATION_IN_GRID_BOX_AREA_OFFSET=7";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
race_msgs__msg__VehicleBitfields__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {race_msgs__msg__VehicleBitfields__TYPE_NAME, 30, 30},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 1490, 1490},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
race_msgs__msg__VehicleBitfields__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *race_msgs__msg__VehicleBitfields__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
