// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from race_msgs:msg/RaceControlRestOfField.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__RACE_CONTROL_REST_OF_FIELD__STRUCT_H_
#define RACE_MSGS__MSG__DETAIL__RACE_CONTROL_REST_OF_FIELD__STRUCT_H_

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

/// Struct defined in msg/RaceControlRestOfField in the package race_msgs.
typedef struct race_msgs__msg__RaceControlRestOfField
{
  builtin_interfaces__msg__Time stamp;
  uint8_t comp_veh_num;
  uint8_t comp_veh_flag;
  uint8_t comp_rank;
  uint8_t comp_laps_count;
  double comp_lap_distance;
  double comp_speed;
} race_msgs__msg__RaceControlRestOfField;

// Struct for a sequence of race_msgs__msg__RaceControlRestOfField.
typedef struct race_msgs__msg__RaceControlRestOfField__Sequence
{
  race_msgs__msg__RaceControlRestOfField * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} race_msgs__msg__RaceControlRestOfField__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // RACE_MSGS__MSG__DETAIL__RACE_CONTROL_REST_OF_FIELD__STRUCT_H_
