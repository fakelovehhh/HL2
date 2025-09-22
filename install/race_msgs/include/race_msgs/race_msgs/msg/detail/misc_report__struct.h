// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from race_msgs:msg/MiscReport.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__MISC_REPORT__STRUCT_H_
#define RACE_MSGS__MSG__DETAIL__MISC_REPORT__STRUCT_H_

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

/// Struct defined in msg/MiscReport in the package race_msgs.
typedef struct race_msgs__msg__MiscReport
{
  builtin_interfaces__msg__Time stamp;
  float battery_voltage;
  uint8_t safety_switch_state;
  bool mode_switch_state;
  uint8_t sys_state;
  uint8_t rolling_counter;
} race_msgs__msg__MiscReport;

// Struct for a sequence of race_msgs__msg__MiscReport.
typedef struct race_msgs__msg__MiscReport__Sequence
{
  race_msgs__msg__MiscReport * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} race_msgs__msg__MiscReport__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // RACE_MSGS__MSG__DETAIL__MISC_REPORT__STRUCT_H_
