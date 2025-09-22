// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from race_msgs:msg/VehicleManualControlCommand.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__VEHICLE_MANUAL_CONTROL_COMMAND__STRUCT_H_
#define RACE_MSGS__MSG__DETAIL__VEHICLE_MANUAL_CONTROL_COMMAND__STRUCT_H_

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
// Member 'vehicle_control_command'
#include "race_msgs/msg/detail/vehicle_control_command__struct.h"

/// Struct defined in msg/VehicleManualControlCommand in the package race_msgs.
typedef struct race_msgs__msg__VehicleManualControlCommand
{
  race_msgs__msg__RaceControlHeader header;
  /// While true, RVC will pass through manual commands instead of autonomous outputs.
  bool use_manual_cmd;
  /// While true, RVC will limit maximum throttle to the throttle position on the manual command.
  bool limit_auto_throttle;
  /// If true, the joystick multiplexer will give control to the joystick that sends it
  bool take_control;
  race_msgs__msg__VehicleControlCommand vehicle_control_command;
} race_msgs__msg__VehicleManualControlCommand;

// Struct for a sequence of race_msgs__msg__VehicleManualControlCommand.
typedef struct race_msgs__msg__VehicleManualControlCommand__Sequence
{
  race_msgs__msg__VehicleManualControlCommand * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} race_msgs__msg__VehicleManualControlCommand__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // RACE_MSGS__MSG__DETAIL__VEHICLE_MANUAL_CONTROL_COMMAND__STRUCT_H_
