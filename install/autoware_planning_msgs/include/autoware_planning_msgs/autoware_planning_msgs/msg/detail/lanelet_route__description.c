// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from autoware_planning_msgs:msg/LaneletRoute.idl
// generated code does not contain a copyright notice

#include "autoware_planning_msgs/msg/detail/lanelet_route__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_autoware_planning_msgs
const rosidl_type_hash_t *
autoware_planning_msgs__msg__LaneletRoute__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xad, 0x66, 0x99, 0xd2, 0x2c, 0xb1, 0x53, 0xb6,
      0x58, 0xba, 0xd2, 0x01, 0xb9, 0xe3, 0x6a, 0x78,
      0x70, 0x23, 0x03, 0x88, 0x90, 0x2c, 0x1b, 0x0d,
      0x05, 0x2d, 0x31, 0x98, 0x06, 0x2f, 0x64, 0xed,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "builtin_interfaces/msg/detail/time__functions.h"
#include "geometry_msgs/msg/detail/point__functions.h"
#include "autoware_planning_msgs/msg/detail/lanelet_primitive__functions.h"
#include "geometry_msgs/msg/detail/pose__functions.h"
#include "std_msgs/msg/detail/header__functions.h"
#include "autoware_planning_msgs/msg/detail/lanelet_segment__functions.h"
#include "geometry_msgs/msg/detail/quaternion__functions.h"
#include "unique_identifier_msgs/msg/detail/uuid__functions.h"

// Hashes for external referenced types
#ifndef NDEBUG
static const rosidl_type_hash_t autoware_planning_msgs__msg__LaneletPrimitive__EXPECTED_HASH = {1, {
    0x18, 0x23, 0xa1, 0xe6, 0x61, 0x27, 0x23, 0x81,
    0x45, 0x4d, 0x62, 0xc1, 0x10, 0x0d, 0x87, 0x1f,
    0x02, 0x71, 0xfe, 0xe3, 0x5a, 0x69, 0xab, 0x6b,
    0x78, 0x56, 0xc3, 0x37, 0x62, 0x16, 0x88, 0x25,
  }};
static const rosidl_type_hash_t autoware_planning_msgs__msg__LaneletSegment__EXPECTED_HASH = {1, {
    0x72, 0x30, 0x19, 0xec, 0x2e, 0x50, 0x59, 0xdb,
    0x25, 0xa3, 0xa8, 0xfb, 0xcb, 0xca, 0x87, 0x88,
    0x09, 0x5a, 0x17, 0x94, 0x57, 0xf4, 0xf3, 0xc0,
    0x31, 0xd0, 0xb0, 0x43, 0xba, 0x4a, 0x9e, 0x2b,
  }};
static const rosidl_type_hash_t builtin_interfaces__msg__Time__EXPECTED_HASH = {1, {
    0xb1, 0x06, 0x23, 0x5e, 0x25, 0xa4, 0xc5, 0xed,
    0x35, 0x09, 0x8a, 0xa0, 0xa6, 0x1a, 0x3e, 0xe9,
    0xc9, 0xb1, 0x8d, 0x19, 0x7f, 0x39, 0x8b, 0x0e,
    0x42, 0x06, 0xce, 0xa9, 0xac, 0xf9, 0xc1, 0x97,
  }};
static const rosidl_type_hash_t geometry_msgs__msg__Point__EXPECTED_HASH = {1, {
    0x69, 0x63, 0x08, 0x48, 0x42, 0xa9, 0xb0, 0x44,
    0x94, 0xd6, 0xb2, 0x94, 0x1d, 0x11, 0x44, 0x47,
    0x08, 0xd8, 0x92, 0xda, 0x2f, 0x4b, 0x09, 0x84,
    0x3b, 0x9c, 0x43, 0xf4, 0x2a, 0x7f, 0x68, 0x81,
  }};
static const rosidl_type_hash_t geometry_msgs__msg__Pose__EXPECTED_HASH = {1, {
    0xd5, 0x01, 0x95, 0x4e, 0x94, 0x76, 0xce, 0xa2,
    0x99, 0x69, 0x84, 0xe8, 0x12, 0x05, 0x4b, 0x68,
    0x02, 0x6a, 0xe0, 0xbf, 0xae, 0x78, 0x9d, 0x9a,
    0x10, 0xb2, 0x3d, 0xaf, 0x35, 0xcc, 0x90, 0xfa,
  }};
static const rosidl_type_hash_t geometry_msgs__msg__Quaternion__EXPECTED_HASH = {1, {
    0x8a, 0x76, 0x5f, 0x66, 0x77, 0x8c, 0x8f, 0xf7,
    0xc8, 0xab, 0x94, 0xaf, 0xcc, 0x59, 0x0a, 0x2e,
    0xd5, 0x32, 0x5a, 0x1d, 0x9a, 0x07, 0x6f, 0xff,
    0xf3, 0x8f, 0xbc, 0xe3, 0x6f, 0x45, 0x86, 0x84,
  }};
static const rosidl_type_hash_t std_msgs__msg__Header__EXPECTED_HASH = {1, {
    0xf4, 0x9f, 0xb3, 0xae, 0x2c, 0xf0, 0x70, 0xf7,
    0x93, 0x64, 0x5f, 0xf7, 0x49, 0x68, 0x3a, 0xc6,
    0xb0, 0x62, 0x03, 0xe4, 0x1c, 0x89, 0x1e, 0x17,
    0x70, 0x1b, 0x1c, 0xb5, 0x97, 0xce, 0x6a, 0x01,
  }};
static const rosidl_type_hash_t unique_identifier_msgs__msg__UUID__EXPECTED_HASH = {1, {
    0x1b, 0x8e, 0x8a, 0xca, 0x95, 0x8c, 0xbe, 0xa2,
    0x8f, 0xe6, 0xef, 0x60, 0xbf, 0x6c, 0x19, 0xb6,
    0x83, 0xc9, 0x7a, 0x9e, 0xf6, 0x0b, 0xb3, 0x47,
    0x52, 0x06, 0x7d, 0x0f, 0x2f, 0x7a, 0xb4, 0x37,
  }};
#endif

static char autoware_planning_msgs__msg__LaneletRoute__TYPE_NAME[] = "autoware_planning_msgs/msg/LaneletRoute";
static char autoware_planning_msgs__msg__LaneletPrimitive__TYPE_NAME[] = "autoware_planning_msgs/msg/LaneletPrimitive";
static char autoware_planning_msgs__msg__LaneletSegment__TYPE_NAME[] = "autoware_planning_msgs/msg/LaneletSegment";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";
static char geometry_msgs__msg__Point__TYPE_NAME[] = "geometry_msgs/msg/Point";
static char geometry_msgs__msg__Pose__TYPE_NAME[] = "geometry_msgs/msg/Pose";
static char geometry_msgs__msg__Quaternion__TYPE_NAME[] = "geometry_msgs/msg/Quaternion";
static char std_msgs__msg__Header__TYPE_NAME[] = "std_msgs/msg/Header";
static char unique_identifier_msgs__msg__UUID__TYPE_NAME[] = "unique_identifier_msgs/msg/UUID";

// Define type names, field names, and default values
static char autoware_planning_msgs__msg__LaneletRoute__FIELD_NAME__header[] = "header";
static char autoware_planning_msgs__msg__LaneletRoute__FIELD_NAME__start_pose[] = "start_pose";
static char autoware_planning_msgs__msg__LaneletRoute__FIELD_NAME__goal_pose[] = "goal_pose";
static char autoware_planning_msgs__msg__LaneletRoute__FIELD_NAME__segments[] = "segments";
static char autoware_planning_msgs__msg__LaneletRoute__FIELD_NAME__uuid[] = "uuid";
static char autoware_planning_msgs__msg__LaneletRoute__FIELD_NAME__allow_modification[] = "allow_modification";

static rosidl_runtime_c__type_description__Field autoware_planning_msgs__msg__LaneletRoute__FIELDS[] = {
  {
    {autoware_planning_msgs__msg__LaneletRoute__FIELD_NAME__header, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {std_msgs__msg__Header__TYPE_NAME, 19, 19},
    },
    {NULL, 0, 0},
  },
  {
    {autoware_planning_msgs__msg__LaneletRoute__FIELD_NAME__start_pose, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {geometry_msgs__msg__Pose__TYPE_NAME, 22, 22},
    },
    {NULL, 0, 0},
  },
  {
    {autoware_planning_msgs__msg__LaneletRoute__FIELD_NAME__goal_pose, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {geometry_msgs__msg__Pose__TYPE_NAME, 22, 22},
    },
    {NULL, 0, 0},
  },
  {
    {autoware_planning_msgs__msg__LaneletRoute__FIELD_NAME__segments, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_UNBOUNDED_SEQUENCE,
      0,
      0,
      {autoware_planning_msgs__msg__LaneletSegment__TYPE_NAME, 41, 41},
    },
    {NULL, 0, 0},
  },
  {
    {autoware_planning_msgs__msg__LaneletRoute__FIELD_NAME__uuid, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {unique_identifier_msgs__msg__UUID__TYPE_NAME, 31, 31},
    },
    {NULL, 0, 0},
  },
  {
    {autoware_planning_msgs__msg__LaneletRoute__FIELD_NAME__allow_modification, 18, 18},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription autoware_planning_msgs__msg__LaneletRoute__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {autoware_planning_msgs__msg__LaneletPrimitive__TYPE_NAME, 43, 43},
    {NULL, 0, 0},
  },
  {
    {autoware_planning_msgs__msg__LaneletSegment__TYPE_NAME, 41, 41},
    {NULL, 0, 0},
  },
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
  {
    {geometry_msgs__msg__Point__TYPE_NAME, 23, 23},
    {NULL, 0, 0},
  },
  {
    {geometry_msgs__msg__Pose__TYPE_NAME, 22, 22},
    {NULL, 0, 0},
  },
  {
    {geometry_msgs__msg__Quaternion__TYPE_NAME, 28, 28},
    {NULL, 0, 0},
  },
  {
    {std_msgs__msg__Header__TYPE_NAME, 19, 19},
    {NULL, 0, 0},
  },
  {
    {unique_identifier_msgs__msg__UUID__TYPE_NAME, 31, 31},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
autoware_planning_msgs__msg__LaneletRoute__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {autoware_planning_msgs__msg__LaneletRoute__TYPE_NAME, 39, 39},
      {autoware_planning_msgs__msg__LaneletRoute__FIELDS, 6, 6},
    },
    {autoware_planning_msgs__msg__LaneletRoute__REFERENCED_TYPE_DESCRIPTIONS, 8, 8},
  };
  if (!constructed) {
    assert(0 == memcmp(&autoware_planning_msgs__msg__LaneletPrimitive__EXPECTED_HASH, autoware_planning_msgs__msg__LaneletPrimitive__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = autoware_planning_msgs__msg__LaneletPrimitive__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&autoware_planning_msgs__msg__LaneletSegment__EXPECTED_HASH, autoware_planning_msgs__msg__LaneletSegment__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[1].fields = autoware_planning_msgs__msg__LaneletSegment__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[2].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&geometry_msgs__msg__Point__EXPECTED_HASH, geometry_msgs__msg__Point__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[3].fields = geometry_msgs__msg__Point__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&geometry_msgs__msg__Pose__EXPECTED_HASH, geometry_msgs__msg__Pose__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[4].fields = geometry_msgs__msg__Pose__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&geometry_msgs__msg__Quaternion__EXPECTED_HASH, geometry_msgs__msg__Quaternion__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[5].fields = geometry_msgs__msg__Quaternion__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&std_msgs__msg__Header__EXPECTED_HASH, std_msgs__msg__Header__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[6].fields = std_msgs__msg__Header__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&unique_identifier_msgs__msg__UUID__EXPECTED_HASH, unique_identifier_msgs__msg__UUID__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[7].fields = unique_identifier_msgs__msg__UUID__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "std_msgs/Header header\n"
  "geometry_msgs/Pose start_pose\n"
  "geometry_msgs/Pose goal_pose\n"
  "autoware_planning_msgs/LaneletSegment[] segments\n"
  "unique_identifier_msgs/UUID uuid\n"
  "bool allow_modification";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
autoware_planning_msgs__msg__LaneletRoute__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {autoware_planning_msgs__msg__LaneletRoute__TYPE_NAME, 39, 39},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 188, 188},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
autoware_planning_msgs__msg__LaneletRoute__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[9];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 9, 9};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *autoware_planning_msgs__msg__LaneletRoute__get_individual_type_description_source(NULL),
    sources[1] = *autoware_planning_msgs__msg__LaneletPrimitive__get_individual_type_description_source(NULL);
    sources[2] = *autoware_planning_msgs__msg__LaneletSegment__get_individual_type_description_source(NULL);
    sources[3] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[4] = *geometry_msgs__msg__Point__get_individual_type_description_source(NULL);
    sources[5] = *geometry_msgs__msg__Pose__get_individual_type_description_source(NULL);
    sources[6] = *geometry_msgs__msg__Quaternion__get_individual_type_description_source(NULL);
    sources[7] = *std_msgs__msg__Header__get_individual_type_description_source(NULL);
    sources[8] = *unique_identifier_msgs__msg__UUID__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
