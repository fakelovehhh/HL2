// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from race_msgs:msg/VehicleBitfields.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__VEHICLE_BITFIELDS__STRUCT_H_
#define RACE_MSGS__MSG__DETAIL__VEHICLE_BITFIELDS__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Constant 'FLAGS_RED_OFFSET'.
enum
{
  race_msgs__msg__VehicleBitfields__FLAGS_RED_OFFSET = 0
};

/// Constant 'FLAGS_FCY_OFFSET'.
enum
{
  race_msgs__msg__VehicleBitfields__FLAGS_FCY_OFFSET = 1
};

/// Constant 'FLAGS_GREEN_OFFSET'.
enum
{
  race_msgs__msg__VehicleBitfields__FLAGS_GREEN_OFFSET = 2
};

/// Constant 'FLAGS_WGREEN_OFFSET'.
enum
{
  race_msgs__msg__VehicleBitfields__FLAGS_WGREEN_OFFSET = 3
};

/// Constant 'FLAGS_CHECKERED_OFFSET'.
enum
{
  race_msgs__msg__VehicleBitfields__FLAGS_CHECKERED_OFFSET = 4
};

/// Constant 'FLAGS_G40_OFFSET'.
enum
{
  race_msgs__msg__VehicleBitfields__FLAGS_G40_OFFSET = 5
};

/// Constant 'FLAGS_G60_OFFSET'.
enum
{
  race_msgs__msg__VehicleBitfields__FLAGS_G60_OFFSET = 6
};

/// Constant 'FLAGS_G80_OFFSET'.
enum
{
  race_msgs__msg__VehicleBitfields__FLAGS_G80_OFFSET = 7
};

/// Constant 'FLAGS_G100_OFFSET'.
enum
{
  race_msgs__msg__VehicleBitfields__FLAGS_G100_OFFSET = 8
};

/// Constant 'FLAGS_G120_OFFSET'.
enum
{
  race_msgs__msg__VehicleBitfields__FLAGS_G120_OFFSET = 9
};

/// Constant 'FLAGS_G130_OFFSET'.
enum
{
  race_msgs__msg__VehicleBitfields__FLAGS_G130_OFFSET = 10
};

/// Constant 'FLAGS_G140_OFFSET'.
enum
{
  race_msgs__msg__VehicleBitfields__FLAGS_G140_OFFSET = 11
};

/// Constant 'FLAGS_G145_OFFSET'.
enum
{
  race_msgs__msg__VehicleBitfields__FLAGS_G145_OFFSET = 12
};

/// Constant 'FLAGS_G150_OFFSET'.
enum
{
  race_msgs__msg__VehicleBitfields__FLAGS_G150_OFFSET = 13
};

/// Constant 'FLAGS_G155_OFFSET'.
enum
{
  race_msgs__msg__VehicleBitfields__FLAGS_G155_OFFSET = 14
};

/// Constant 'FLAGS_G160_OFFSET'.
enum
{
  race_msgs__msg__VehicleBitfields__FLAGS_G160_OFFSET = 15
};

/// Constant 'FLAGS_G165_OFFSET'.
enum
{
  race_msgs__msg__VehicleBitfields__FLAGS_G165_OFFSET = 16
};

/// Constant 'FLAGS_G170_OFFSET'.
enum
{
  race_msgs__msg__VehicleBitfields__FLAGS_G170_OFFSET = 17
};

/// Constant 'FLAGS_G175_OFFSET'.
enum
{
  race_msgs__msg__VehicleBitfields__FLAGS_G175_OFFSET = 18
};

/// Constant 'FLAGS_G180_OFFSET'.
enum
{
  race_msgs__msg__VehicleBitfields__FLAGS_G180_OFFSET = 19
};

/// Constant 'FLAGS_G185_OFFSET'.
enum
{
  race_msgs__msg__VehicleBitfields__FLAGS_G185_OFFSET = 20
};

/// Constant 'FLAGS_G190_OFFSET'.
enum
{
  race_msgs__msg__VehicleBitfields__FLAGS_G190_OFFSET = 21
};

/// Constant 'FLAGS_ORANGE_OFFSET'.
enum
{
  race_msgs__msg__VehicleBitfields__FLAGS_ORANGE_OFFSET = 22
};

/// Constant 'FLAGS_YELLOW_OFFSET'.
enum
{
  race_msgs__msg__VehicleBitfields__FLAGS_YELLOW_OFFSET = 23
};

/// Constant 'FLAGS_STOP_OFFSET'.
enum
{
  race_msgs__msg__VehicleBitfields__FLAGS_STOP_OFFSET = 24
};

/// Constant 'FLAGS_BLACK_OFFSET'.
enum
{
  race_msgs__msg__VehicleBitfields__FLAGS_BLACK_OFFSET = 25
};

/// Constant 'FLAGS_PURPLE_OFFSET'.
enum
{
  race_msgs__msg__VehicleBitfields__FLAGS_PURPLE_OFFSET = 26
};

/// Constant 'FLAGS_BLUE_OFFSET'.
enum
{
  race_msgs__msg__VehicleBitfields__FLAGS_BLUE_OFFSET = 27
};

/// Constant 'FLAGS_DEFENDER_OFFSET'.
enum
{
  race_msgs__msg__VehicleBitfields__FLAGS_DEFENDER_OFFSET = 28
};

/// Constant 'FLAGS_ATTACKER_OFFSET'.
enum
{
  race_msgs__msg__VehicleBitfields__FLAGS_ATTACKER_OFFSET = 29
};

/// Constant 'FLAGS_EKILL_OFFSET'.
enum
{
  race_msgs__msg__VehicleBitfields__FLAGS_EKILL_OFFSET = 30
};

/// Constant 'POSITION_CMD_EXIT_PIT_OFFSET'.
/**
  * Position Command Bitfield
 */
enum
{
  race_msgs__msg__VehicleBitfields__POSITION_CMD_EXIT_PIT_OFFSET = 0
};

/// Constant 'POSITION_CMD_WARMUP_OFFSET'.
enum
{
  race_msgs__msg__VehicleBitfields__POSITION_CMD_WARMUP_OFFSET = 1
};

/// Constant 'POSITION_CMD_FORMUP_OFFSET'.
enum
{
  race_msgs__msg__VehicleBitfields__POSITION_CMD_FORMUP_OFFSET = 2
};

/// Constant 'POSITION_CMD_GO_INSIDE_OFFSET'.
enum
{
  race_msgs__msg__VehicleBitfields__POSITION_CMD_GO_INSIDE_OFFSET = 3
};

/// Constant 'POSITION_CMD_GO_OUTSIDE_OFFSET'.
enum
{
  race_msgs__msg__VehicleBitfields__POSITION_CMD_GO_OUTSIDE_OFFSET = 4
};

/// Constant 'POSITION_CMD_OVERTAKE_UNDER_CAUTION_OFFSET'.
enum
{
  race_msgs__msg__VehicleBitfields__POSITION_CMD_OVERTAKE_UNDER_CAUTION_OFFSET = 5
};

/// Constant 'POSITION_CMD_ROLLING_START_OFFSET'.
enum
{
  race_msgs__msg__VehicleBitfields__POSITION_CMD_ROLLING_START_OFFSET = 6
};

/// Constant 'LOCATION_IN_PIT_BOX_AREA_OFFSET'.
/**
  * Location Bitfield
 */
enum
{
  race_msgs__msg__VehicleBitfields__LOCATION_IN_PIT_BOX_AREA_OFFSET = 0
};

/// Constant 'LOCATION_IN_PIT_LANE_OFFSET'.
enum
{
  race_msgs__msg__VehicleBitfields__LOCATION_IN_PIT_LANE_OFFSET = 1
};

/// Constant 'LOCATION_EXITING_PITS_OFFSET'.
enum
{
  race_msgs__msg__VehicleBitfields__LOCATION_EXITING_PITS_OFFSET = 2
};

/// Constant 'LOCATION_ENTERING_PITS_OFFSET'.
enum
{
  race_msgs__msg__VehicleBitfields__LOCATION_ENTERING_PITS_OFFSET = 3
};

/// Constant 'LOCATION_ON_TRACK_OFFSET'.
enum
{
  race_msgs__msg__VehicleBitfields__LOCATION_ON_TRACK_OFFSET = 4
};

/// Constant 'LOCATION_LAST_LAP_OFFSET'.
enum
{
  race_msgs__msg__VehicleBitfields__LOCATION_LAST_LAP_OFFSET = 5
};

/// Constant 'LOCATION_LAST_LAP_FINISHED_OFFSET'.
enum
{
  race_msgs__msg__VehicleBitfields__LOCATION_LAST_LAP_FINISHED_OFFSET = 6
};

/// Constant 'LOCATION_IN_GRID_BOX_AREA_OFFSET'.
enum
{
  race_msgs__msg__VehicleBitfields__LOCATION_IN_GRID_BOX_AREA_OFFSET = 7
};

/// Struct defined in msg/VehicleBitfields in the package race_msgs.
/**
  * Flags Bitfield
 */
typedef struct race_msgs__msg__VehicleBitfields
{
  uint8_t structure_needs_at_least_one_member;
} race_msgs__msg__VehicleBitfields;

// Struct for a sequence of race_msgs__msg__VehicleBitfields.
typedef struct race_msgs__msg__VehicleBitfields__Sequence
{
  race_msgs__msg__VehicleBitfields * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} race_msgs__msg__VehicleBitfields__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // RACE_MSGS__MSG__DETAIL__VEHICLE_BITFIELDS__STRUCT_H_
