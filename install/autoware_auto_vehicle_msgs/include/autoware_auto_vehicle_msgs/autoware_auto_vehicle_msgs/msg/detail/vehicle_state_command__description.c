// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from autoware_auto_vehicle_msgs:msg/VehicleStateCommand.idl
// generated code does not contain a copyright notice

#include "autoware_auto_vehicle_msgs/msg/detail/vehicle_state_command__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_autoware_auto_vehicle_msgs
const rosidl_type_hash_t *
autoware_auto_vehicle_msgs__msg__VehicleStateCommand__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xdb, 0x47, 0xd4, 0xd1, 0xca, 0x44, 0xb1, 0x7b,
      0x91, 0x50, 0x04, 0x36, 0x1c, 0x3e, 0x46, 0xd8,
      0x19, 0x34, 0xb9, 0x6a, 0xcc, 0x58, 0xd0, 0x9c,
      0x2b, 0x60, 0x1b, 0x19, 0x2d, 0x61, 0x8a, 0xc3,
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

static char autoware_auto_vehicle_msgs__msg__VehicleStateCommand__TYPE_NAME[] = "autoware_auto_vehicle_msgs/msg/VehicleStateCommand";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";

// Define type names, field names, and default values
static char autoware_auto_vehicle_msgs__msg__VehicleStateCommand__FIELD_NAME__stamp[] = "stamp";
static char autoware_auto_vehicle_msgs__msg__VehicleStateCommand__FIELD_NAME__blinker[] = "blinker";
static char autoware_auto_vehicle_msgs__msg__VehicleStateCommand__DEFAULT_VALUE__blinker[] = "0";
static char autoware_auto_vehicle_msgs__msg__VehicleStateCommand__FIELD_NAME__headlight[] = "headlight";
static char autoware_auto_vehicle_msgs__msg__VehicleStateCommand__DEFAULT_VALUE__headlight[] = "0";
static char autoware_auto_vehicle_msgs__msg__VehicleStateCommand__FIELD_NAME__wiper[] = "wiper";
static char autoware_auto_vehicle_msgs__msg__VehicleStateCommand__DEFAULT_VALUE__wiper[] = "0";
static char autoware_auto_vehicle_msgs__msg__VehicleStateCommand__FIELD_NAME__gear[] = "gear";
static char autoware_auto_vehicle_msgs__msg__VehicleStateCommand__DEFAULT_VALUE__gear[] = "0";
static char autoware_auto_vehicle_msgs__msg__VehicleStateCommand__FIELD_NAME__mode[] = "mode";
static char autoware_auto_vehicle_msgs__msg__VehicleStateCommand__DEFAULT_VALUE__mode[] = "0";
static char autoware_auto_vehicle_msgs__msg__VehicleStateCommand__FIELD_NAME__hand_brake[] = "hand_brake";
static char autoware_auto_vehicle_msgs__msg__VehicleStateCommand__DEFAULT_VALUE__hand_brake[] = "False";
static char autoware_auto_vehicle_msgs__msg__VehicleStateCommand__FIELD_NAME__horn[] = "horn";
static char autoware_auto_vehicle_msgs__msg__VehicleStateCommand__DEFAULT_VALUE__horn[] = "False";

static rosidl_runtime_c__type_description__Field autoware_auto_vehicle_msgs__msg__VehicleStateCommand__FIELDS[] = {
  {
    {autoware_auto_vehicle_msgs__msg__VehicleStateCommand__FIELD_NAME__stamp, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    },
    {NULL, 0, 0},
  },
  {
    {autoware_auto_vehicle_msgs__msg__VehicleStateCommand__FIELD_NAME__blinker, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {autoware_auto_vehicle_msgs__msg__VehicleStateCommand__DEFAULT_VALUE__blinker, 1, 1},
  },
  {
    {autoware_auto_vehicle_msgs__msg__VehicleStateCommand__FIELD_NAME__headlight, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {autoware_auto_vehicle_msgs__msg__VehicleStateCommand__DEFAULT_VALUE__headlight, 1, 1},
  },
  {
    {autoware_auto_vehicle_msgs__msg__VehicleStateCommand__FIELD_NAME__wiper, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {autoware_auto_vehicle_msgs__msg__VehicleStateCommand__DEFAULT_VALUE__wiper, 1, 1},
  },
  {
    {autoware_auto_vehicle_msgs__msg__VehicleStateCommand__FIELD_NAME__gear, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {autoware_auto_vehicle_msgs__msg__VehicleStateCommand__DEFAULT_VALUE__gear, 1, 1},
  },
  {
    {autoware_auto_vehicle_msgs__msg__VehicleStateCommand__FIELD_NAME__mode, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {autoware_auto_vehicle_msgs__msg__VehicleStateCommand__DEFAULT_VALUE__mode, 1, 1},
  },
  {
    {autoware_auto_vehicle_msgs__msg__VehicleStateCommand__FIELD_NAME__hand_brake, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {autoware_auto_vehicle_msgs__msg__VehicleStateCommand__DEFAULT_VALUE__hand_brake, 5, 5},
  },
  {
    {autoware_auto_vehicle_msgs__msg__VehicleStateCommand__FIELD_NAME__horn, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {autoware_auto_vehicle_msgs__msg__VehicleStateCommand__DEFAULT_VALUE__horn, 5, 5},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription autoware_auto_vehicle_msgs__msg__VehicleStateCommand__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
autoware_auto_vehicle_msgs__msg__VehicleStateCommand__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {autoware_auto_vehicle_msgs__msg__VehicleStateCommand__TYPE_NAME, 50, 50},
      {autoware_auto_vehicle_msgs__msg__VehicleStateCommand__FIELDS, 8, 8},
    },
    {autoware_auto_vehicle_msgs__msg__VehicleStateCommand__REFERENCED_TYPE_DESCRIPTIONS, 1, 1},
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
  "    module VehicleStateCommand_Constants {\n"
  "      const uint8 BLINKER_NO_COMMAND = 0;\n"
  "      const uint8 BLINKER_OFF = 1;\n"
  "      const uint8 BLINKER_LEFT = 2;\n"
  "      const uint8 BLINKER_RIGHT = 3;\n"
  "      const uint8 BLINKER_HAZARD = 4;\n"
  "      const uint8 HEADLIGHT_NO_COMMAND = 0;\n"
  "      const uint8 HEADLIGHT_OFF = 1;\n"
  "      const uint8 HEADLIGHT_ON = 2;\n"
  "      const uint8 HEADLIGHT_HIGH = 3;\n"
  "      const uint8 WIPER_NO_COMMAND = 0;\n"
  "      const uint8 WIPER_OFF = 1;\n"
  "      const uint8 WIPER_LOW = 2;\n"
  "      const uint8 WIPER_HIGH = 3;\n"
  "      const uint8 WIPER_CLEAN = 14; // Match WipersCommand::ENABLE_CLEAN\n"
  "      const uint8 GEAR_NO_COMMAND = 0;\n"
  "      const uint8 GEAR_DRIVE = 1;\n"
  "      const uint8 GEAR_REVERSE = 2;\n"
  "      const uint8 GEAR_PARK = 3;\n"
  "      const uint8 GEAR_LOW = 4;\n"
  "      const uint8 GEAR_NEUTRAL = 5;\n"
  "      const uint8 MODE_NO_COMMAND = 0;\n"
  "      const uint8 MODE_AUTONOMOUS = 1;\n"
  "      const uint8 MODE_MANUAL = 2;\n"
  "    };\n"
  "    @verbatim (language=\"comment\", text=\n"
  "      \" VehicleStateCommand.msg\")\n"
  "    struct VehicleStateCommand {\n"
  "      builtin_interfaces::msg::Time stamp;\n"
  "\n"
  "      @default (value=0)\n"
  "      uint8 blinker;\n"
  "\n"
  "      @default (value=0)\n"
  "      uint8 headlight;\n"
  "\n"
  "      @default (value=0)\n"
  "      uint8 wiper;\n"
  "\n"
  "      @default (value=0)\n"
  "      uint8 gear;\n"
  "\n"
  "      @default (value=0)\n"
  "      uint8 mode;\n"
  "\n"
  "      @default (value=FALSE)\n"
  "      boolean hand_brake;\n"
  "\n"
  "      @default (value=FALSE)\n"
  "      boolean horn;\n"
  "    };\n"
  "  };\n"
  "};";

static char idl_encoding[] = "idl";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
autoware_auto_vehicle_msgs__msg__VehicleStateCommand__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {autoware_auto_vehicle_msgs__msg__VehicleStateCommand__TYPE_NAME, 50, 50},
    {idl_encoding, 3, 3},
    {toplevel_type_raw_source, 1525, 1525},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
autoware_auto_vehicle_msgs__msg__VehicleStateCommand__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[2];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 2, 2};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *autoware_auto_vehicle_msgs__msg__VehicleStateCommand__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
