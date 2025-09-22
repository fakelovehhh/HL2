// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from race_msgs:msg/StrategyType.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__STRATEGY_TYPE__STRUCT_H_
#define RACE_MSGS__MSG__DETAIL__STRATEGY_TYPE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Constant 'CRUISE_CONTROL'.
enum
{
  race_msgs__msg__StrategyType__CRUISE_CONTROL = 0
};

/// Constant 'FOLLOW_MODE'.
enum
{
  race_msgs__msg__StrategyType__FOLLOW_MODE = 1
};

/// Constant 'ENTIRE_TRACK'.
enum
{
  race_msgs__msg__StrategyType__ENTIRE_TRACK = 0
};

/// Constant 'LEFT_HALF'.
enum
{
  race_msgs__msg__StrategyType__LEFT_HALF = 1
};

/// Constant 'RIGHT_HALF'.
enum
{
  race_msgs__msg__StrategyType__RIGHT_HALF = 2
};

/// Struct defined in msg/StrategyType in the package race_msgs.
typedef struct race_msgs__msg__StrategyType
{
  uint8_t strategy_type;
  uint8_t width_type;
} race_msgs__msg__StrategyType;

// Struct for a sequence of race_msgs__msg__StrategyType.
typedef struct race_msgs__msg__StrategyType__Sequence
{
  race_msgs__msg__StrategyType * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} race_msgs__msg__StrategyType__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // RACE_MSGS__MSG__DETAIL__STRATEGY_TYPE__STRUCT_H_
