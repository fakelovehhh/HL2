// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from race_msgs:msg/RppTrajectory.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__RPP_TRAJECTORY__STRUCT_H_
#define RACE_MSGS__MSG__DETAIL__RPP_TRAJECTORY__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.h"
// Member 'poses'
#include "race_msgs/msg/detail/rpp_pose__struct.h"

/// Struct defined in msg/RppTrajectory in the package race_msgs.
typedef struct race_msgs__msg__RppTrajectory
{
  std_msgs__msg__Header header;
  race_msgs__msg__RppPose__Sequence poses;
} race_msgs__msg__RppTrajectory;

// Struct for a sequence of race_msgs__msg__RppTrajectory.
typedef struct race_msgs__msg__RppTrajectory__Sequence
{
  race_msgs__msg__RppTrajectory * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} race_msgs__msg__RppTrajectory__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // RACE_MSGS__MSG__DETAIL__RPP_TRAJECTORY__STRUCT_H_
