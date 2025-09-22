// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from autoware_auto_vehicle_msgs:msg/StationaryLockingCommand.idl
// generated code does not contain a copyright notice

#include "autoware_auto_vehicle_msgs/msg/detail/stationary_locking_command__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_autoware_auto_vehicle_msgs
const rosidl_type_hash_t *
autoware_auto_vehicle_msgs__msg__StationaryLockingCommand__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x5b, 0x8c, 0x50, 0x22, 0xf4, 0x13, 0x0f, 0xc8,
      0x53, 0x16, 0xe3, 0xfb, 0xa2, 0x1e, 0x5a, 0xac,
      0x1e, 0xaa, 0xdc, 0x93, 0xf5, 0x70, 0xeb, 0xbe,
      0xdd, 0x2f, 0x3a, 0xa3, 0x80, 0x71, 0x05, 0x29,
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

static char autoware_auto_vehicle_msgs__msg__StationaryLockingCommand__TYPE_NAME[] = "autoware_auto_vehicle_msgs/msg/StationaryLockingCommand";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";

// Define type names, field names, and default values
static char autoware_auto_vehicle_msgs__msg__StationaryLockingCommand__FIELD_NAME__stamp[] = "stamp";
static char autoware_auto_vehicle_msgs__msg__StationaryLockingCommand__FIELD_NAME__avoid_stationary_locking[] = "avoid_stationary_locking";
static char autoware_auto_vehicle_msgs__msg__StationaryLockingCommand__DEFAULT_VALUE__avoid_stationary_locking[] = "False";

static rosidl_runtime_c__type_description__Field autoware_auto_vehicle_msgs__msg__StationaryLockingCommand__FIELDS[] = {
  {
    {autoware_auto_vehicle_msgs__msg__StationaryLockingCommand__FIELD_NAME__stamp, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    },
    {NULL, 0, 0},
  },
  {
    {autoware_auto_vehicle_msgs__msg__StationaryLockingCommand__FIELD_NAME__avoid_stationary_locking, 24, 24},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {autoware_auto_vehicle_msgs__msg__StationaryLockingCommand__DEFAULT_VALUE__avoid_stationary_locking, 5, 5},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription autoware_auto_vehicle_msgs__msg__StationaryLockingCommand__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
autoware_auto_vehicle_msgs__msg__StationaryLockingCommand__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {autoware_auto_vehicle_msgs__msg__StationaryLockingCommand__TYPE_NAME, 55, 55},
      {autoware_auto_vehicle_msgs__msg__StationaryLockingCommand__FIELDS, 2, 2},
    },
    {autoware_auto_vehicle_msgs__msg__StationaryLockingCommand__REFERENCED_TYPE_DESCRIPTIONS, 1, 1},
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
  "    \" Command to avoid stationary locking \\\\(Park gear, Parking Brake, etc.\\\\).\"\n"
  "    \" This command assumes that the VehicleInterface or lower levels are controlling\"\n"
  "    \" the mechanism by which a vehicle is prevented from moving \\\\(\\\\\"stationary locking\\\\\"\\\\)\"\n"
  "    \" and will automatically attempt to apply stationary locking if a 0-velocity command\"\n"
  "    \" is applied for an arbitrary period of time. Setting the avoid_stationary_locking\"\n"
  "    \" field to TRUE tells the VehicleInterface or lower levels to avoid making this transition.\")\n"
  "\n"
  "    struct StationaryLockingCommand {\n"
  "      builtin_interfaces::msg::Time stamp;\n"
  "\n"
  "      @default (value=FALSE)\n"
  "      boolean avoid_stationary_locking;\n"
  "    };\n"
  "  };\n"
  "};";

static char idl_encoding[] = "idl";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
autoware_auto_vehicle_msgs__msg__StationaryLockingCommand__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {autoware_auto_vehicle_msgs__msg__StationaryLockingCommand__TYPE_NAME, 55, 55},
    {idl_encoding, 3, 3},
    {toplevel_type_raw_source, 836, 836},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
autoware_auto_vehicle_msgs__msg__StationaryLockingCommand__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[2];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 2, 2};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *autoware_auto_vehicle_msgs__msg__StationaryLockingCommand__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
