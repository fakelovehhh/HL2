// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from race_msgs:msg/VehicleCommand.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__VEHICLE_COMMAND__STRUCT_H_
#define RACE_MSGS__MSG__DETAIL__VEHICLE_COMMAND__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

// Include directives for member types
// Member 'header'
#include "race_msgs/msg/detail/race_control_header__struct.h"

/// Struct defined in msg/VehicleCommand in the package race_msgs.
typedef struct race_msgs__msg__VehicleCommand
{
  race_msgs__msg__RaceControlHeader header;
  /// Bitfield indicates which flags are currently active for the vehicle. A bit
  /// set to 1 means the flag is active for that vehicle, while a bit cleared to 0
  /// means the flag is not active for that vehicle
  uint32_t flags;
  /// Bitfield indicates which position commands are currently active for the
  /// vehicle. A bit set to 1 means the command is active for that vehicle, while
  /// a bit cleared to 0 means there is no command of that type for the vehicle
  uint8_t position_command;
  /// The vehicle’s current position in the race, e.g. 2nd place, as indicated
  /// by the value 1 through 255.
  uint8_t track_position;
  /// Number of laps completed by vehicle.
  uint8_t laps;
  /// Fraction of the current lap completed by the vehicle in 0.1% increments.
  /// Each 0.1% increment is approximately 4 meters at IMS.
  uint16_t laps_fraction;
  double round_target_speed;
} race_msgs__msg__VehicleCommand;

// Struct for a sequence of race_msgs__msg__VehicleCommand.
typedef struct race_msgs__msg__VehicleCommand__Sequence
{
  race_msgs__msg__VehicleCommand * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} race_msgs__msg__VehicleCommand__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // RACE_MSGS__MSG__DETAIL__VEHICLE_COMMAND__STRUCT_H_
