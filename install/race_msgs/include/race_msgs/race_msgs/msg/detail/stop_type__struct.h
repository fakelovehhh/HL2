// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from race_msgs:msg/StopType.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__STOP_TYPE__STRUCT_H_
#define RACE_MSGS__MSG__DETAIL__STOP_TYPE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Constant 'STOP_TYPE_NOMINAL'.
enum
{
  race_msgs__msg__StopType__STOP_TYPE_NOMINAL = 0
};

/// Constant 'STOP_TYPE_SAFE'.
enum
{
  race_msgs__msg__StopType__STOP_TYPE_SAFE = 1
};

/// Constant 'STOP_TYPE_IMMEDIATE'.
enum
{
  race_msgs__msg__StopType__STOP_TYPE_IMMEDIATE = 2
};

/// Constant 'STOP_TYPE_EMERGENCY'.
enum
{
  race_msgs__msg__StopType__STOP_TYPE_EMERGENCY = 3
};

/// Struct defined in msg/StopType in the package race_msgs.
typedef struct race_msgs__msg__StopType
{
  /// controls behavior when target speed is slower than current speed
  ///   Value Code Logic
  ///        0  Decelerate using nominal speed rate limit.
  ///        1  Decelerate using nominal speed rate limit and stop
  ///        2  Decelerate as dynamically feasibly comming to a stop immediately
  ///   3       Stop immediately. Could require locking brakes
  uint8_t stop_type;
} race_msgs__msg__StopType;

// Struct for a sequence of race_msgs__msg__StopType.
typedef struct race_msgs__msg__StopType__Sequence
{
  race_msgs__msg__StopType * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} race_msgs__msg__StopType__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // RACE_MSGS__MSG__DETAIL__STOP_TYPE__STRUCT_H_
