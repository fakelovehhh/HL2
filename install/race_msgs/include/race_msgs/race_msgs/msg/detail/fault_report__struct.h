// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from race_msgs:msg/FaultReport.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__FAULT_REPORT__STRUCT_H_
#define RACE_MSGS__MSG__DETAIL__FAULT_REPORT__STRUCT_H_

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
// Member 'stop_type'
#include "race_msgs/msg/detail/stop_type__struct.h"
// Member 'reason'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/FaultReport in the package race_msgs.
typedef struct race_msgs__msg__FaultReport
{
  builtin_interfaces__msg__Time stamp;
  race_msgs__msg__StopType stop_type;
  rosidl_runtime_c__String reason;
} race_msgs__msg__FaultReport;

// Struct for a sequence of race_msgs__msg__FaultReport.
typedef struct race_msgs__msg__FaultReport__Sequence
{
  race_msgs__msg__FaultReport * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} race_msgs__msg__FaultReport__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // RACE_MSGS__MSG__DETAIL__FAULT_REPORT__STRUCT_H_
