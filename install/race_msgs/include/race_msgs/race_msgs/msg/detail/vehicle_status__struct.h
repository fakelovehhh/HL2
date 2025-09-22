// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from race_msgs:msg/VehicleStatus.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__VEHICLE_STATUS__STRUCT_H_
#define RACE_MSGS__MSG__DETAIL__VEHICLE_STATUS__STRUCT_H_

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

/// Struct defined in msg/VehicleStatus in the package race_msgs.
typedef struct race_msgs__msg__VehicleStatus
{
  race_msgs__msg__RaceControlHeader header;
  /// Copy of the last received `flags` field from the VehicleCommand.
  uint16_t flags_received;
  /// Bitfield indicating if the vehicle is meeting the requirements of
  /// an active flag. A bit set to 1 means the flag's requirements are met
  /// by the vehicle, while a bit cleared to 0 means that the flag is not active
  /// or the requirements of the flag are not met.
  uint16_t flags_met;
  /// Bitfield of what commands are in progress. A bit set to 1
  /// means the command is in progress by the vehicle, while a bit cleared
  /// to 0 means that the command is finished or never commanded.
  uint8_t position_command_progress;
  /// Bitfield of conditions related to the vehicle’s current location.
  uint8_t location;
  /// Defines transitions for the Competition Team computer to communicate with Raptor.
  uint8_t ct_state;
  /// Defines the Raptor’s current state machine mode.
  uint8_t sys_state;
} race_msgs__msg__VehicleStatus;

// Struct for a sequence of race_msgs__msg__VehicleStatus.
typedef struct race_msgs__msg__VehicleStatus__Sequence
{
  race_msgs__msg__VehicleStatus * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} race_msgs__msg__VehicleStatus__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // RACE_MSGS__MSG__DETAIL__VEHICLE_STATUS__STRUCT_H_
