// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from race_msgs:msg/VehicleFlag.idl
// generated code does not contain a copyright notice

#include "race_msgs/msg/detail/vehicle_flag__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_race_msgs
const rosidl_type_hash_t *
race_msgs__msg__VehicleFlag__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x75, 0x60, 0x15, 0xbf, 0x50, 0xc1, 0x6c, 0x1d,
      0x7b, 0xae, 0xc9, 0xe5, 0x76, 0xe0, 0xf7, 0x60,
      0xcd, 0xa3, 0xec, 0xc2, 0x85, 0x96, 0xce, 0x5b,
      0x38, 0x20, 0x77, 0xb1, 0x9c, 0x4d, 0x75, 0x41,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char race_msgs__msg__VehicleFlag__TYPE_NAME[] = "race_msgs/msg/VehicleFlag";

// Define type names, field names, and default values
static char race_msgs__msg__VehicleFlag__FIELD_NAME__flag[] = "flag";
static char race_msgs__msg__VehicleFlag__DEFAULT_VALUE__flag[] = "0";

static rosidl_runtime_c__type_description__Field race_msgs__msg__VehicleFlag__FIELDS[] = {
  {
    {race_msgs__msg__VehicleFlag__FIELD_NAME__flag, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {race_msgs__msg__VehicleFlag__DEFAULT_VALUE__flag, 1, 1},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
race_msgs__msg__VehicleFlag__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {race_msgs__msg__VehicleFlag__TYPE_NAME, 25, 25},
      {race_msgs__msg__VehicleFlag__FIELDS, 1, 1},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "# Bitfield offsets of source status code\n"
  "uint8 RED=0\n"
  "uint8 GREEN=1\n"
  "uint8 BLACK=2\n"
  "uint8 G10=10\n"
  "uint8 G20=20\n"
  "uint8 G40=40\n"
  "uint8 G60=60\n"
  "uint8 G80=80\n"
  "uint8 G100=100\n"
  "\n"
  "uint8 flag 0";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
race_msgs__msg__VehicleFlag__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {race_msgs__msg__VehicleFlag__TYPE_NAME, 25, 25},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 174, 174},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
race_msgs__msg__VehicleFlag__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *race_msgs__msg__VehicleFlag__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
