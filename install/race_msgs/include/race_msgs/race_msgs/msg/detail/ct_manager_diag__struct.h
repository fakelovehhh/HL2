// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from race_msgs:msg/CtManagerDiag.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__CT_MANAGER_DIAG__STRUCT_H_
#define RACE_MSGS__MSG__DETAIL__CT_MANAGER_DIAG__STRUCT_H_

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

/// Struct defined in msg/CtManagerDiag in the package race_msgs.
typedef struct race_msgs__msg__CtManagerDiag
{
  builtin_interfaces__msg__Time stamp;
  /// Data for debugging
  uint16_t num_cycles_purple_flag;
  uint16_t num_emergency_stop;
  uint16_t num_cycles_missing_raptor_cmd;
  uint16_t num_cycles_raptor_error;
} race_msgs__msg__CtManagerDiag;

// Struct for a sequence of race_msgs__msg__CtManagerDiag.
typedef struct race_msgs__msg__CtManagerDiag__Sequence
{
  race_msgs__msg__CtManagerDiag * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} race_msgs__msg__CtManagerDiag__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // RACE_MSGS__MSG__DETAIL__CT_MANAGER_DIAG__STRUCT_H_
