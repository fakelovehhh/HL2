// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from race_msgs:msg/RoadLinesPolynoms.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__ROAD_LINES_POLYNOMS__STRUCT_H_
#define RACE_MSGS__MSG__DETAIL__ROAD_LINES_POLYNOMS__STRUCT_H_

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
// Member 'road_lines_polynoms_array'
#include "race_msgs/msg/detail/road_line_polynom__struct.h"

// constants for array fields with an upper bound
// road_lines_polynoms_array
enum
{
  race_msgs__msg__RoadLinesPolynoms__road_lines_polynoms_array__MAX_SIZE = 3
};

/// Struct defined in msg/RoadLinesPolynoms in the package race_msgs.
typedef struct race_msgs__msg__RoadLinesPolynoms
{
  builtin_interfaces__msg__Time stamp;
  /// The ID of the equipped vehicle
  int16_t ego_vhl_id;
  /// Unique identifier of the line road markings sensor
  int32_t global_id;
  /// Boolean value, true if the sent polynoms are noisy, false if not
  uint8_t is_noisy;
  int16_t reference_frame;
  /// Array of structures describing each line polynom,
  /// from left to the right of the ego-vehicle
  race_msgs__msg__RoadLinePolynom__Sequence road_lines_polynoms_array;
  /// Time of update
  double time_of_update;
} race_msgs__msg__RoadLinesPolynoms;

// Struct for a sequence of race_msgs__msg__RoadLinesPolynoms.
typedef struct race_msgs__msg__RoadLinesPolynoms__Sequence
{
  race_msgs__msg__RoadLinesPolynoms * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} race_msgs__msg__RoadLinesPolynoms__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // RACE_MSGS__MSG__DETAIL__ROAD_LINES_POLYNOMS__STRUCT_H_
