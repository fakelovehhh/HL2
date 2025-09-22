// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from race_msgs:msg/VehicleControlCommand.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__VEHICLE_CONTROL_COMMAND__STRUCT_H_
#define RACE_MSGS__MSG__DETAIL__VEHICLE_CONTROL_COMMAND__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Constant 'LON_CONTROL_THROTTLE'.
enum
{
  race_msgs__msg__VehicleControlCommand__LON_CONTROL_THROTTLE = 0
};

/// Constant 'LON_CONTROL_SPEED'.
enum
{
  race_msgs__msg__VehicleControlCommand__LON_CONTROL_SPEED = 1
};

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"

/// Struct defined in msg/VehicleControlCommand in the package race_msgs.
typedef struct race_msgs__msg__VehicleControlCommand
{
  builtin_interfaces__msg__Time stamp;
  /// Accelerator pedal position from 0 to 100.
  double accelerator_cmd;
  /// Brake pedal position. Range varies by platform.
  /// IAC car uses absolute brake pressure kpi
  /// Less advanced platforms may use 0 to 100.
  double brake_cmd;
  /// Steering (radian) at tyre
  double steering_cmd;
  /// Speed control for supported platforms
  double speed_cmd;
  /// Switch between accel+brake / speed command
  uint8_t lon_control_type;
  /// Desired gear between 1-6.
  /// TODO(dvd): Is 0 allowed as 'neutral'?
  uint8_t gear_cmd;
  /// Request PURPLE_FLAG.
  bool emergency_stop_cmd;
  /// Request Push2Pass.
  bool push2pass_cmd;
} race_msgs__msg__VehicleControlCommand;

// Struct for a sequence of race_msgs__msg__VehicleControlCommand.
typedef struct race_msgs__msg__VehicleControlCommand__Sequence
{
  race_msgs__msg__VehicleControlCommand * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} race_msgs__msg__VehicleControlCommand__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // RACE_MSGS__MSG__DETAIL__VEHICLE_CONTROL_COMMAND__STRUCT_H_
