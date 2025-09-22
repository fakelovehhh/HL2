// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from race_msgs:msg/Push2PassReport.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__PUSH2_PASS_REPORT__STRUCT_H_
#define RACE_MSGS__MSG__DETAIL__PUSH2_PASS_REPORT__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Constant 'UNINITIALIZED'.
enum
{
  race_msgs__msg__Push2PassReport__UNINITIALIZED = 0
};

/// Constant 'NOT_PERMITTED'.
enum
{
  race_msgs__msg__Push2PassReport__NOT_PERMITTED = 1
};

/// Constant 'PERMITTED'.
enum
{
  race_msgs__msg__Push2PassReport__PERMITTED = 2
};

/// Constant 'ACTIVE'.
enum
{
  race_msgs__msg__Push2PassReport__ACTIVE = 3
};

/// Constant 'EXHAUSTED'.
enum
{
  race_msgs__msg__Push2PassReport__EXHAUSTED = 4
};

/// Constant 'UNLIMITED'.
enum
{
  race_msgs__msg__Push2PassReport__UNLIMITED = 5
};

/// Constant 'RESETTING'.
enum
{
  race_msgs__msg__Push2PassReport__RESETTING = 6
};

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"

/// Struct defined in msg/Push2PassReport in the package race_msgs.
typedef struct race_msgs__msg__Push2PassReport
{
  builtin_interfaces__msg__Time stamp;
  uint8_t push2pass_status;
  /// Push to pass boost remaining in seconds
  float push2pass_budget_s;
  /// Percentage of throttle limit that can be applied when push to pass is active
  float push2pass_active_app_limit;
} race_msgs__msg__Push2PassReport;

// Struct for a sequence of race_msgs__msg__Push2PassReport.
typedef struct race_msgs__msg__Push2PassReport__Sequence
{
  race_msgs__msg__Push2PassReport * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} race_msgs__msg__Push2PassReport__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // RACE_MSGS__MSG__DETAIL__PUSH2_PASS_REPORT__STRUCT_H_
