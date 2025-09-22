// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from autoware_planning_msgs:msg/LaneletPrimitive.idl
// generated code does not contain a copyright notice

#include "autoware_planning_msgs/msg/detail/lanelet_primitive__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_autoware_planning_msgs
const rosidl_type_hash_t *
autoware_planning_msgs__msg__LaneletPrimitive__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x18, 0x23, 0xa1, 0xe6, 0x61, 0x27, 0x23, 0x81,
      0x45, 0x4d, 0x62, 0xc1, 0x10, 0x0d, 0x87, 0x1f,
      0x02, 0x71, 0xfe, 0xe3, 0x5a, 0x69, 0xab, 0x6b,
      0x78, 0x56, 0xc3, 0x37, 0x62, 0x16, 0x88, 0x25,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char autoware_planning_msgs__msg__LaneletPrimitive__TYPE_NAME[] = "autoware_planning_msgs/msg/LaneletPrimitive";

// Define type names, field names, and default values
static char autoware_planning_msgs__msg__LaneletPrimitive__FIELD_NAME__id[] = "id";
static char autoware_planning_msgs__msg__LaneletPrimitive__FIELD_NAME__primitive_type[] = "primitive_type";

static rosidl_runtime_c__type_description__Field autoware_planning_msgs__msg__LaneletPrimitive__FIELDS[] = {
  {
    {autoware_planning_msgs__msg__LaneletPrimitive__FIELD_NAME__id, 2, 2},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {autoware_planning_msgs__msg__LaneletPrimitive__FIELD_NAME__primitive_type, 14, 14},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
autoware_planning_msgs__msg__LaneletPrimitive__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {autoware_planning_msgs__msg__LaneletPrimitive__TYPE_NAME, 43, 43},
      {autoware_planning_msgs__msg__LaneletPrimitive__FIELDS, 2, 2},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "int64 id\n"
  "string primitive_type";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
autoware_planning_msgs__msg__LaneletPrimitive__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {autoware_planning_msgs__msg__LaneletPrimitive__TYPE_NAME, 43, 43},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 31, 31},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
autoware_planning_msgs__msg__LaneletPrimitive__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *autoware_planning_msgs__msg__LaneletPrimitive__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
