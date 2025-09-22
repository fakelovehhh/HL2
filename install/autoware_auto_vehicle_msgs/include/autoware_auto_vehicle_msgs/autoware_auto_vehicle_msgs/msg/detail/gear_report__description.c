// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from autoware_auto_vehicle_msgs:msg/GearReport.idl
// generated code does not contain a copyright notice

#include "autoware_auto_vehicle_msgs/msg/detail/gear_report__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_autoware_auto_vehicle_msgs
const rosidl_type_hash_t *
autoware_auto_vehicle_msgs__msg__GearReport__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x50, 0x34, 0x5b, 0xac, 0x6d, 0x0d, 0x0b, 0xb8,
      0x87, 0xef, 0x9b, 0x5f, 0x5c, 0x17, 0x87, 0x0a,
      0x34, 0x52, 0x36, 0x5c, 0x94, 0xa2, 0xd5, 0xf0,
      0xab, 0xa6, 0x4b, 0xda, 0x35, 0x20, 0x5c, 0xd6,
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

static char autoware_auto_vehicle_msgs__msg__GearReport__TYPE_NAME[] = "autoware_auto_vehicle_msgs/msg/GearReport";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";

// Define type names, field names, and default values
static char autoware_auto_vehicle_msgs__msg__GearReport__FIELD_NAME__stamp[] = "stamp";
static char autoware_auto_vehicle_msgs__msg__GearReport__FIELD_NAME__report[] = "report";
static char autoware_auto_vehicle_msgs__msg__GearReport__DEFAULT_VALUE__report[] = "0";

static rosidl_runtime_c__type_description__Field autoware_auto_vehicle_msgs__msg__GearReport__FIELDS[] = {
  {
    {autoware_auto_vehicle_msgs__msg__GearReport__FIELD_NAME__stamp, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    },
    {NULL, 0, 0},
  },
  {
    {autoware_auto_vehicle_msgs__msg__GearReport__FIELD_NAME__report, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {autoware_auto_vehicle_msgs__msg__GearReport__DEFAULT_VALUE__report, 1, 1},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription autoware_auto_vehicle_msgs__msg__GearReport__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
autoware_auto_vehicle_msgs__msg__GearReport__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {autoware_auto_vehicle_msgs__msg__GearReport__TYPE_NAME, 41, 41},
      {autoware_auto_vehicle_msgs__msg__GearReport__FIELDS, 2, 2},
    },
    {autoware_auto_vehicle_msgs__msg__GearReport__REFERENCED_TYPE_DESCRIPTIONS, 1, 1},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "#include \"builtin_interfaces/msg/Time.idl\"\n"
  "\n"
  "module autoware_auto_vehicle_msgs {\n"
  "  module msg {\n"
  "    module GearReport_Constants {\n"
  "      const uint8 NONE = 0;\n"
  "      const uint8 NEUTRAL = 1;\n"
  "      const uint8 DRIVE = 2;\n"
  "      const uint8 DRIVE_2 = 3;\n"
  "      const uint8 DRIVE_3 = 4;\n"
  "      const uint8 DRIVE_4 = 5;\n"
  "      const uint8 DRIVE_5 = 6;\n"
  "      const uint8 DRIVE_6 = 7;\n"
  "      const uint8 DRIVE_7 = 8;\n"
  "      const uint8 DRIVE_8 = 9;\n"
  "      const uint8 DRIVE_9 = 10;\n"
  "      const uint8 DRIVE_10 = 11;\n"
  "      const uint8 DRIVE_11 = 12;\n"
  "      const uint8 DRIVE_12 = 13;\n"
  "      const uint8 DRIVE_13 = 14;\n"
  "      const uint8 DRIVE_14 = 15;\n"
  "      const uint8 DRIVE_15 = 16;\n"
  "      const uint8 DRIVE_16 = 17;\n"
  "      const uint8 DRIVE_17 = 18;\n"
  "      const uint8 DRIVE_18 = 19;\n"
  "      const uint8 REVERSE = 20;\n"
  "      const uint8 REVERSE_2 = 21;\n"
  "      const uint8 PARK = 22;\n"
  "      const uint8 LOW = 23;\n"
  "      const uint8 LOW_2 = 24;\n"
  "    };\n"
  "\n"
  "    struct GearReport {\n"
  "      builtin_interfaces::msg::Time stamp;\n"
  "\n"
  "      @default (value=0)\n"
  "      uint8 report;\n"
  "    };\n"
  "  };\n"
  "};";

static char idl_encoding[] = "idl";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
autoware_auto_vehicle_msgs__msg__GearReport__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {autoware_auto_vehicle_msgs__msg__GearReport__TYPE_NAME, 41, 41},
    {idl_encoding, 3, 3},
    {toplevel_type_raw_source, 1052, 1052},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
autoware_auto_vehicle_msgs__msg__GearReport__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[2];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 2, 2};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *autoware_auto_vehicle_msgs__msg__GearReport__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
