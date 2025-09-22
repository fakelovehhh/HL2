// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from race_msgs:msg/EngineReport.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__ENGINE_REPORT__STRUCT_H_
#define RACE_MSGS__MSG__DETAIL__ENGINE_REPORT__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"

/// Struct defined in msg/EngineReport in the package race_msgs.
typedef struct race_msgs__msg__EngineReport
{
  builtin_interfaces__msg__Time stamp;
  bool engine_on_status;
  /// Run switch 1 implies fuel pumps are on and primed/priming
  /// Run switch 0 implies pumps are off
  bool engine_run_switch_status;
  float throttle_position;
  int8_t current_gear;
  float engine_rpm;
  float vehicle_speed_kmph;
  /// Gear shift status
  /// 0: Uninitialised
  /// 1: Ready to shift
  /// 2: Locked Out
  /// 3: Upshift in progress
  /// 4: Downshift in progress
  int8_t gear_shift_status;
  float fuel_used;
  float torque_at_wheels;
} race_msgs__msg__EngineReport;

// Struct for a sequence of race_msgs__msg__EngineReport.
typedef struct race_msgs__msg__EngineReport__Sequence
{
  race_msgs__msg__EngineReport * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} race_msgs__msg__EngineReport__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // RACE_MSGS__MSG__DETAIL__ENGINE_REPORT__STRUCT_H_
