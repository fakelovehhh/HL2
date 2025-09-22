// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from autoware_auto_mapping_msgs:msg/HADMapSegment.idl
// generated code does not contain a copyright notice

#include "autoware_auto_mapping_msgs/msg/detail/had_map_segment__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_autoware_auto_mapping_msgs
const rosidl_type_hash_t *
autoware_auto_mapping_msgs__msg__HADMapSegment__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x41, 0xc9, 0xcc, 0x23, 0xc2, 0x09, 0x80, 0x67,
      0x72, 0x30, 0x8c, 0x79, 0x29, 0x44, 0xdd, 0x27,
      0xe7, 0x3c, 0xdb, 0x8f, 0x83, 0xc4, 0x2d, 0xdb,
      0x44, 0xbb, 0xd3, 0x15, 0xcb, 0x34, 0xaa, 0x46,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "autoware_auto_mapping_msgs/msg/detail/map_primitive__functions.h"

// Hashes for external referenced types
#ifndef NDEBUG
static const rosidl_type_hash_t autoware_auto_mapping_msgs__msg__MapPrimitive__EXPECTED_HASH = {1, {
    0x59, 0x33, 0x8a, 0xcd, 0xb3, 0x87, 0xe9, 0x6d,
    0xbd, 0x29, 0x30, 0x4a, 0x7d, 0x45, 0x12, 0x8d,
    0x93, 0x2c, 0x67, 0xdd, 0x1a, 0x43, 0xe7, 0x21,
    0x88, 0x40, 0x3d, 0x7e, 0x73, 0xfa, 0x32, 0x74,
  }};
#endif

static char autoware_auto_mapping_msgs__msg__HADMapSegment__TYPE_NAME[] = "autoware_auto_mapping_msgs/msg/HADMapSegment";
static char autoware_auto_mapping_msgs__msg__MapPrimitive__TYPE_NAME[] = "autoware_auto_mapping_msgs/msg/MapPrimitive";

// Define type names, field names, and default values
static char autoware_auto_mapping_msgs__msg__HADMapSegment__FIELD_NAME__primitives[] = "primitives";
static char autoware_auto_mapping_msgs__msg__HADMapSegment__FIELD_NAME__preferred_primitive_id[] = "preferred_primitive_id";

static rosidl_runtime_c__type_description__Field autoware_auto_mapping_msgs__msg__HADMapSegment__FIELDS[] = {
  {
    {autoware_auto_mapping_msgs__msg__HADMapSegment__FIELD_NAME__primitives, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_UNBOUNDED_SEQUENCE,
      0,
      0,
      {autoware_auto_mapping_msgs__msg__MapPrimitive__TYPE_NAME, 43, 43},
    },
    {NULL, 0, 0},
  },
  {
    {autoware_auto_mapping_msgs__msg__HADMapSegment__FIELD_NAME__preferred_primitive_id, 22, 22},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription autoware_auto_mapping_msgs__msg__HADMapSegment__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {autoware_auto_mapping_msgs__msg__MapPrimitive__TYPE_NAME, 43, 43},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
autoware_auto_mapping_msgs__msg__HADMapSegment__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {autoware_auto_mapping_msgs__msg__HADMapSegment__TYPE_NAME, 44, 44},
      {autoware_auto_mapping_msgs__msg__HADMapSegment__FIELDS, 2, 2},
    },
    {autoware_auto_mapping_msgs__msg__HADMapSegment__REFERENCED_TYPE_DESCRIPTIONS, 1, 1},
  };
  if (!constructed) {
    assert(0 == memcmp(&autoware_auto_mapping_msgs__msg__MapPrimitive__EXPECTED_HASH, autoware_auto_mapping_msgs__msg__MapPrimitive__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = autoware_auto_mapping_msgs__msg__MapPrimitive__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "#include \"autoware_auto_mapping_msgs/msg/MapPrimitive.idl\"\n"
  "\n"
  "module autoware_auto_mapping_msgs {\n"
  "  module msg {\n"
  "    @verbatim (language=\"comment\", text=\n"
  "      \" A segment of an HADMap which contains one or more MapPrimitives.\")\n"
  "    struct HADMapSegment {\n"
  "      sequence<autoware_auto_mapping_msgs::msg::MapPrimitive> primitives;\n"
  "      int64 preferred_primitive_id;\n"
  "    };\n"
  "  };\n"
  "};";

static char idl_encoding[] = "idl";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
autoware_auto_mapping_msgs__msg__HADMapSegment__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {autoware_auto_mapping_msgs__msg__HADMapSegment__TYPE_NAME, 44, 44},
    {idl_encoding, 3, 3},
    {toplevel_type_raw_source, 379, 379},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
autoware_auto_mapping_msgs__msg__HADMapSegment__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[2];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 2, 2};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *autoware_auto_mapping_msgs__msg__HADMapSegment__get_individual_type_description_source(NULL),
    sources[1] = *autoware_auto_mapping_msgs__msg__MapPrimitive__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
