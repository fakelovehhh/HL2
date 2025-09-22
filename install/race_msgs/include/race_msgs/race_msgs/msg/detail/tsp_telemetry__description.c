// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from race_msgs:msg/TspTelemetry.idl
// generated code does not contain a copyright notice

#include "race_msgs/msg/detail/tsp_telemetry__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_race_msgs
const rosidl_type_hash_t *
race_msgs__msg__TspTelemetry__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xb7, 0xd8, 0x21, 0x90, 0xf9, 0xc4, 0x3f, 0x30,
      0x22, 0xe4, 0x18, 0x54, 0xe5, 0xeb, 0x04, 0x97,
      0x0f, 0x3b, 0x02, 0xa9, 0x35, 0x72, 0xc3, 0x00,
      0x42, 0xdb, 0x31, 0xdd, 0xad, 0xe2, 0x16, 0x73,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char race_msgs__msg__TspTelemetry__TYPE_NAME[] = "race_msgs/msg/TspTelemetry";

// Define type names, field names, and default values
static char race_msgs__msg__TspTelemetry__FIELD_NAME__tsp_name[] = "tsp_name";
static char race_msgs__msg__TspTelemetry__FIELD_NAME__enabled[] = "enabled";
static char race_msgs__msg__TspTelemetry__FIELD_NAME__current_tsp_segment[] = "current_tsp_segment";
static char race_msgs__msg__TspTelemetry__FIELD_NAME__tsp_segment_names[] = "tsp_segment_names";
static char race_msgs__msg__TspTelemetry__FIELD_NAME__percentage_points[] = "percentage_points";
static char race_msgs__msg__TspTelemetry__FIELD_NAME__speeds[] = "speeds";

static rosidl_runtime_c__type_description__Field race_msgs__msg__TspTelemetry__FIELDS[] = {
  {
    {race_msgs__msg__TspTelemetry__FIELD_NAME__tsp_name, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TspTelemetry__FIELD_NAME__enabled, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TspTelemetry__FIELD_NAME__current_tsp_segment, 19, 19},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TspTelemetry__FIELD_NAME__tsp_segment_names, 17, 17},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING_UNBOUNDED_SEQUENCE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TspTelemetry__FIELD_NAME__percentage_points, 17, 17},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE_UNBOUNDED_SEQUENCE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TspTelemetry__FIELD_NAME__speeds, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE_UNBOUNDED_SEQUENCE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
race_msgs__msg__TspTelemetry__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {race_msgs__msg__TspTelemetry__TYPE_NAME, 26, 26},
      {race_msgs__msg__TspTelemetry__FIELDS, 6, 6},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "string tsp_name\n"
  "bool enabled\n"
  "string current_tsp_segment\n"
  "string[] tsp_segment_names\n"
  "float64[] percentage_points\n"
  "float64[] speeds";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
race_msgs__msg__TspTelemetry__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {race_msgs__msg__TspTelemetry__TYPE_NAME, 26, 26},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 128, 128},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
race_msgs__msg__TspTelemetry__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *race_msgs__msg__TspTelemetry__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
