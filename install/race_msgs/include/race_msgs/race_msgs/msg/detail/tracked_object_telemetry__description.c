// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from race_msgs:msg/TrackedObjectTelemetry.idl
// generated code does not contain a copyright notice

#include "race_msgs/msg/detail/tracked_object_telemetry__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_race_msgs
const rosidl_type_hash_t *
race_msgs__msg__TrackedObjectTelemetry__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xa5, 0xe3, 0xd7, 0x04, 0x9d, 0xff, 0x22, 0xe8,
      0x90, 0x29, 0xe8, 0x4c, 0xb5, 0x44, 0x0f, 0x28,
      0x26, 0x20, 0xe4, 0x2c, 0x73, 0x6a, 0xb1, 0xea,
      0xf4, 0xe3, 0x74, 0xf3, 0xc9, 0x76, 0x7e, 0x73,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char race_msgs__msg__TrackedObjectTelemetry__TYPE_NAME[] = "race_msgs/msg/TrackedObjectTelemetry";

// Define type names, field names, and default values
static char race_msgs__msg__TrackedObjectTelemetry__FIELD_NAME__id[] = "id";
static char race_msgs__msg__TrackedObjectTelemetry__FIELD_NAME__confidence[] = "confidence";
static char race_msgs__msg__TrackedObjectTelemetry__FIELD_NAME__lat_pos[] = "lat_pos";
static char race_msgs__msg__TrackedObjectTelemetry__FIELD_NAME__long_pos[] = "long_pos";
static char race_msgs__msg__TrackedObjectTelemetry__FIELD_NAME__long_vel[] = "long_vel";
static char race_msgs__msg__TrackedObjectTelemetry__FIELD_NAME__range[] = "range";
static char race_msgs__msg__TrackedObjectTelemetry__FIELD_NAME__ekf_updated[] = "ekf_updated";
static char race_msgs__msg__TrackedObjectTelemetry__FIELD_NAME__hallucination_time[] = "hallucination_time";
static char race_msgs__msg__TrackedObjectTelemetry__FIELD_NAME__ekf_updated_time[] = "ekf_updated_time";
static char race_msgs__msg__TrackedObjectTelemetry__FIELD_NAME__time_confidence[] = "time_confidence";
static char race_msgs__msg__TrackedObjectTelemetry__FIELD_NAME__range_confidence[] = "range_confidence";
static char race_msgs__msg__TrackedObjectTelemetry__FIELD_NAME__cov_confidence[] = "cov_confidence";

static rosidl_runtime_c__type_description__Field race_msgs__msg__TrackedObjectTelemetry__FIELDS[] = {
  {
    {race_msgs__msg__TrackedObjectTelemetry__FIELD_NAME__id, 2, 2},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TrackedObjectTelemetry__FIELD_NAME__confidence, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TrackedObjectTelemetry__FIELD_NAME__lat_pos, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TrackedObjectTelemetry__FIELD_NAME__long_pos, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TrackedObjectTelemetry__FIELD_NAME__long_vel, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TrackedObjectTelemetry__FIELD_NAME__range, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TrackedObjectTelemetry__FIELD_NAME__ekf_updated, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TrackedObjectTelemetry__FIELD_NAME__hallucination_time, 18, 18},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TrackedObjectTelemetry__FIELD_NAME__ekf_updated_time, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TrackedObjectTelemetry__FIELD_NAME__time_confidence, 15, 15},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TrackedObjectTelemetry__FIELD_NAME__range_confidence, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__TrackedObjectTelemetry__FIELD_NAME__cov_confidence, 14, 14},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
race_msgs__msg__TrackedObjectTelemetry__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {race_msgs__msg__TrackedObjectTelemetry__TYPE_NAME, 36, 36},
      {race_msgs__msg__TrackedObjectTelemetry__FIELDS, 12, 12},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "int32 id\n"
  "float64 confidence\n"
  "float64 lat_pos\n"
  "float64 long_pos\n"
  "float64 long_vel\n"
  "float64 range\n"
  "bool ekf_updated\n"
  "float64 hallucination_time\n"
  "float64 ekf_updated_time\n"
  "float64 time_confidence\n"
  "float64 range_confidence\n"
  "float64 cov_confidence";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
race_msgs__msg__TrackedObjectTelemetry__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {race_msgs__msg__TrackedObjectTelemetry__TYPE_NAME, 36, 36},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 232, 232},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
race_msgs__msg__TrackedObjectTelemetry__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *race_msgs__msg__TrackedObjectTelemetry__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
