// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from race_msgs:msg/PerceptionHealthTelemetry.idl
// generated code does not contain a copyright notice

#include "race_msgs/msg/detail/perception_health_telemetry__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_race_msgs
const rosidl_type_hash_t *
race_msgs__msg__PerceptionHealthTelemetry__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x16, 0xd4, 0x00, 0xb6, 0xf8, 0x81, 0x81, 0xcf,
      0x17, 0xc1, 0x94, 0xc8, 0x3c, 0x0b, 0x15, 0xe2,
      0x3e, 0xb9, 0x34, 0x8a, 0x0a, 0x70, 0x0d, 0xbf,
      0x7a, 0x8b, 0xda, 0x28, 0x42, 0xfd, 0xcb, 0x6d,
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

static char race_msgs__msg__PerceptionHealthTelemetry__TYPE_NAME[] = "race_msgs/msg/PerceptionHealthTelemetry";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";

// Define type names, field names, and default values
static char race_msgs__msg__PerceptionHealthTelemetry__FIELD_NAME__stamp[] = "stamp";
static char race_msgs__msg__PerceptionHealthTelemetry__FIELD_NAME__cam_right_freq[] = "cam_right_freq";
static char race_msgs__msg__PerceptionHealthTelemetry__FIELD_NAME__cam_left_freq[] = "cam_left_freq";
static char race_msgs__msg__PerceptionHealthTelemetry__FIELD_NAME__cam_front_freq[] = "cam_front_freq";
static char race_msgs__msg__PerceptionHealthTelemetry__FIELD_NAME__cam_front_left_freq[] = "cam_front_left_freq";
static char race_msgs__msg__PerceptionHealthTelemetry__FIELD_NAME__cam_front_right_freq[] = "cam_front_right_freq";
static char race_msgs__msg__PerceptionHealthTelemetry__FIELD_NAME__cam_rear_freq[] = "cam_rear_freq";
static char race_msgs__msg__PerceptionHealthTelemetry__FIELD_NAME__lidar_right_freq[] = "lidar_right_freq";
static char race_msgs__msg__PerceptionHealthTelemetry__FIELD_NAME__lidar_front_freq[] = "lidar_front_freq";
static char race_msgs__msg__PerceptionHealthTelemetry__FIELD_NAME__lidar_left_freq[] = "lidar_left_freq";
static char race_msgs__msg__PerceptionHealthTelemetry__FIELD_NAME__lidar_rear_freq[] = "lidar_rear_freq";
static char race_msgs__msg__PerceptionHealthTelemetry__FIELD_NAME__radar_rear_freq[] = "radar_rear_freq";
static char race_msgs__msg__PerceptionHealthTelemetry__FIELD_NAME__radar_front_freq[] = "radar_front_freq";

static rosidl_runtime_c__type_description__Field race_msgs__msg__PerceptionHealthTelemetry__FIELDS[] = {
  {
    {race_msgs__msg__PerceptionHealthTelemetry__FIELD_NAME__stamp, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__PerceptionHealthTelemetry__FIELD_NAME__cam_right_freq, 14, 14},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__PerceptionHealthTelemetry__FIELD_NAME__cam_left_freq, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__PerceptionHealthTelemetry__FIELD_NAME__cam_front_freq, 14, 14},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__PerceptionHealthTelemetry__FIELD_NAME__cam_front_left_freq, 19, 19},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__PerceptionHealthTelemetry__FIELD_NAME__cam_front_right_freq, 20, 20},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__PerceptionHealthTelemetry__FIELD_NAME__cam_rear_freq, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__PerceptionHealthTelemetry__FIELD_NAME__lidar_right_freq, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__PerceptionHealthTelemetry__FIELD_NAME__lidar_front_freq, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__PerceptionHealthTelemetry__FIELD_NAME__lidar_left_freq, 15, 15},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__PerceptionHealthTelemetry__FIELD_NAME__lidar_rear_freq, 15, 15},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__PerceptionHealthTelemetry__FIELD_NAME__radar_rear_freq, 15, 15},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {race_msgs__msg__PerceptionHealthTelemetry__FIELD_NAME__radar_front_freq, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_DOUBLE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription race_msgs__msg__PerceptionHealthTelemetry__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
race_msgs__msg__PerceptionHealthTelemetry__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {race_msgs__msg__PerceptionHealthTelemetry__TYPE_NAME, 39, 39},
      {race_msgs__msg__PerceptionHealthTelemetry__FIELDS, 13, 13},
    },
    {race_msgs__msg__PerceptionHealthTelemetry__REFERENCED_TYPE_DESCRIPTIONS, 1, 1},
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
  "float64 cam_right_freq\n"
  "float64 cam_left_freq\n"
  "float64 cam_front_freq\n"
  "float64 cam_front_left_freq\n"
  "float64 cam_front_right_freq\n"
  "float64 cam_rear_freq\n"
  "\n"
  "float64 lidar_right_freq\n"
  "float64 lidar_front_freq\n"
  "float64 lidar_left_freq\n"
  "float64 lidar_rear_freq\n"
  "\n"
  "float64 radar_rear_freq\n"
  "float64 radar_front_freq";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
race_msgs__msg__PerceptionHealthTelemetry__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {race_msgs__msg__PerceptionHealthTelemetry__TYPE_NAME, 39, 39},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 327, 327},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
race_msgs__msg__PerceptionHealthTelemetry__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[2];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 2, 2};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *race_msgs__msg__PerceptionHealthTelemetry__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
