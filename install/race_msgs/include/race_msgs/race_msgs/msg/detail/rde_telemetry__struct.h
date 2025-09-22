// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from race_msgs:msg/RdeTelemetry.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__RDE_TELEMETRY__STRUCT_H_
#define RACE_MSGS__MSG__DETAIL__RDE_TELEMETRY__STRUCT_H_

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
// Member 'trajectory_command'
#include "race_msgs/msg/detail/target_trajectory_command__struct.h"
// Member 'tsp_telemetry'
#include "race_msgs/msg/detail/tsp_telemetry__struct.h"

/// Struct defined in msg/RdeTelemetry in the package race_msgs.
typedef struct race_msgs__msg__RdeTelemetry
{
  builtin_interfaces__msg__Time stamp;
  double x;
  double y;
  double speed;
  bool is_pose_accurate;
  uint8_t track_flag;
  uint8_t vehicle_flag;
  double defender_target_speed;
  bool emergency_stop_cmd;
  double joystick_diff;
  double pose_diff;
  double rc_diff;
  double opp_detections_diff;
  double low_level_fault_diff;
  uint8_t ttl_index;
  uint8_t track_location;
  double distance_from_sf;
  double lap_percentage;
  uint64_t waypoint_index;
  uint8_t num_laps;
  double lap_time;
  race_msgs__msg__TargetTrajectoryCommand trajectory_command;
  race_msgs__msg__TspTelemetry tsp_telemetry;
} race_msgs__msg__RdeTelemetry;

// Struct for a sequence of race_msgs__msg__RdeTelemetry.
typedef struct race_msgs__msg__RdeTelemetry__Sequence
{
  race_msgs__msg__RdeTelemetry * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} race_msgs__msg__RdeTelemetry__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // RACE_MSGS__MSG__DETAIL__RDE_TELEMETRY__STRUCT_H_
