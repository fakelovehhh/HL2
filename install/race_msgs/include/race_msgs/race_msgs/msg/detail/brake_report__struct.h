// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from race_msgs:msg/BrakeReport.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__BRAKE_REPORT__STRUCT_H_
#define RACE_MSGS__MSG__DETAIL__BRAKE_REPORT__STRUCT_H_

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

/// Struct defined in msg/BrakeReport in the package race_msgs.
typedef struct race_msgs__msg__BrakeReport
{
  builtin_interfaces__msg__Time stamp;
  /// 0-100
  float brake_cmd;
  float brake_pressure_psi;
  bool fault_brake_system;
  /// actual values
  uint16_t brake_pressure_fdbk_front;
  uint16_t brake_pressure_fdbk_rear;
  uint8_t brk_pressure_fdbk_counter;
  double brake_temp_fl;
  double brake_temp_fr;
  double brake_temp_rl;
  double brake_temp_rr;
} race_msgs__msg__BrakeReport;

// Struct for a sequence of race_msgs__msg__BrakeReport.
typedef struct race_msgs__msg__BrakeReport__Sequence
{
  race_msgs__msg__BrakeReport * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} race_msgs__msg__BrakeReport__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // RACE_MSGS__MSG__DETAIL__BRAKE_REPORT__STRUCT_H_
