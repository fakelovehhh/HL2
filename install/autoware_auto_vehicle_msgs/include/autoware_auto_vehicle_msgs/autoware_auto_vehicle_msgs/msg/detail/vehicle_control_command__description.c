// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from autoware_auto_vehicle_msgs:msg/VehicleControlCommand.idl
// generated code does not contain a copyright notice

#include "autoware_auto_vehicle_msgs/msg/detail/vehicle_control_command__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_autoware_auto_vehicle_msgs
const rosidl_type_hash_t *
autoware_auto_vehicle_msgs__msg__VehicleControlCommand__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x1c, 0xc0, 0x24, 0xf9, 0x6b, 0x13, 0xa9, 0x93,
      0xcd, 0x40, 0x6b, 0x3d, 0xfb, 0xcc, 0x79, 0x8a,
      0x9b, 0xcf, 0xc5, 0xbb, 0x32, 0xd0, 0x05, 0xaf,
      0xfd, 0xa6, 0xf5, 0xe0, 0xea, 0x7d, 0x98, 0xda,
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

static char autoware_auto_vehicle_msgs__msg__VehicleControlCommand__TYPE_NAME[] = "autoware_auto_vehicle_msgs/msg/VehicleControlCommand";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";

// Define type names, field names, and default values
static char autoware_auto_vehicle_msgs__msg__VehicleControlCommand__FIELD_NAME__stamp[] = "stamp";
static char autoware_auto_vehicle_msgs__msg__VehicleControlCommand__FIELD_NAME__long_accel_mps2[] = "long_accel_mps2";
static char autoware_auto_vehicle_msgs__msg__VehicleControlCommand__DEFAULT_VALUE__long_accel_mps2[] = "0.0";
static char autoware_auto_vehicle_msgs__msg__VehicleControlCommand__FIELD_NAME__velocity_mps[] = "velocity_mps";
static char autoware_auto_vehicle_msgs__msg__VehicleControlCommand__DEFAULT_VALUE__velocity_mps[] = "0.0";
static char autoware_auto_vehicle_msgs__msg__VehicleControlCommand__FIELD_NAME__front_wheel_angle_rad[] = "front_wheel_angle_rad";
static char autoware_auto_vehicle_msgs__msg__VehicleControlCommand__DEFAULT_VALUE__front_wheel_angle_rad[] = "0.0";
static char autoware_auto_vehicle_msgs__msg__VehicleControlCommand__FIELD_NAME__rear_wheel_angle_rad[] = "rear_wheel_angle_rad";
static char autoware_auto_vehicle_msgs__msg__VehicleControlCommand__DEFAULT_VALUE__rear_wheel_angle_rad[] = "0.0";

static rosidl_runtime_c__type_description__Field autoware_auto_vehicle_msgs__msg__VehicleControlCommand__FIELDS[] = {
  {
    {autoware_auto_vehicle_msgs__msg__VehicleControlCommand__FIELD_NAME__stamp, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    },
    {NULL, 0, 0},
  },
  {
    {autoware_auto_vehicle_msgs__msg__VehicleControlCommand__FIELD_NAME__long_accel_mps2, 15, 15},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {autoware_auto_vehicle_msgs__msg__VehicleControlCommand__DEFAULT_VALUE__long_accel_mps2, 3, 3},
  },
  {
    {autoware_auto_vehicle_msgs__msg__VehicleControlCommand__FIELD_NAME__velocity_mps, 12, 12},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {autoware_auto_vehicle_msgs__msg__VehicleControlCommand__DEFAULT_VALUE__velocity_mps, 3, 3},
  },
  {
    {autoware_auto_vehicle_msgs__msg__VehicleControlCommand__FIELD_NAME__front_wheel_angle_rad, 21, 21},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {autoware_auto_vehicle_msgs__msg__VehicleControlCommand__DEFAULT_VALUE__front_wheel_angle_rad, 3, 3},
  },
  {
    {autoware_auto_vehicle_msgs__msg__VehicleControlCommand__FIELD_NAME__rear_wheel_angle_rad, 20, 20},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {autoware_auto_vehicle_msgs__msg__VehicleControlCommand__DEFAULT_VALUE__rear_wheel_angle_rad, 3, 3},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription autoware_auto_vehicle_msgs__msg__VehicleControlCommand__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
autoware_auto_vehicle_msgs__msg__VehicleControlCommand__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {autoware_auto_vehicle_msgs__msg__VehicleControlCommand__TYPE_NAME, 52, 52},
      {autoware_auto_vehicle_msgs__msg__VehicleControlCommand__FIELDS, 5, 5},
    },
    {autoware_auto_vehicle_msgs__msg__VehicleControlCommand__REFERENCED_TYPE_DESCRIPTIONS, 1, 1},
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
  "    @verbatim (language=\"comment\", text=\n"
  "      \" Information that is sent to Vehicle interface\")\n"
  "    struct VehicleControlCommand {\n"
  "      builtin_interfaces::msg::Time stamp;\n"
  "\n"
  "      @verbatim (language=\"comment\", text=\n"
  "        \" should be negative when reversed\")\n"
  "      @default (value=0.0)\n"
  "      float long_accel_mps2;\n"
  "\n"
  "      @verbatim (language=\"comment\", text=\n"
  "        \" should be negative when reversed\")\n"
  "      @default (value=0.0)\n"
  "      float velocity_mps;\n"
  "\n"
  "      @default (value=0.0)\n"
  "      float front_wheel_angle_rad;\n"
  "\n"
  "      @default (value=0.0)\n"
  "      float rear_wheel_angle_rad;\n"
  "    };\n"
  "  };\n"
  "};";

static char idl_encoding[] = "idl";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
autoware_auto_vehicle_msgs__msg__VehicleControlCommand__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {autoware_auto_vehicle_msgs__msg__VehicleControlCommand__TYPE_NAME, 52, 52},
    {idl_encoding, 3, 3},
    {toplevel_type_raw_source, 697, 697},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
autoware_auto_vehicle_msgs__msg__VehicleControlCommand__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[2];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 2, 2};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *autoware_auto_vehicle_msgs__msg__VehicleControlCommand__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
