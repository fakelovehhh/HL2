// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from race_msgs:msg/RacePathCommand.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__RACE_PATH_COMMAND__STRUCT_H_
#define RACE_MSGS__MSG__DETAIL__RACE_PATH_COMMAND__STRUCT_H_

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
// Member 'trajectory'
#include "race_msgs/msg/detail/rpp_trajectory__struct.h"
// Member 'stop_type'
#include "race_msgs/msg/detail/stop_type__struct.h"

/// Struct defined in msg/RacePathCommand in the package race_msgs.
typedef struct race_msgs__msg__RacePathCommand
{
  builtin_interfaces__msg__Time stamp;
  race_msgs__msg__RppTrajectory trajectory;
  uint8_t current_ttl_index;
  double target_speed;
  /// requested acceleration rate to hit the target speed
  /// if 0 then ignore
  double target_speed_rate;
  bool path_exists;
  race_msgs__msg__StopType stop_type;
} race_msgs__msg__RacePathCommand;

// Struct for a sequence of race_msgs__msg__RacePathCommand.
typedef struct race_msgs__msg__RacePathCommand__Sequence
{
  race_msgs__msg__RacePathCommand * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} race_msgs__msg__RacePathCommand__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // RACE_MSGS__MSG__DETAIL__RACE_PATH_COMMAND__STRUCT_H_
