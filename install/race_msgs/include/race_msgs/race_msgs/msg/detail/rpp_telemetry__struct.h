// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from race_msgs:msg/RppTelemetry.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__RPP_TELEMETRY__STRUCT_H_
#define RACE_MSGS__MSG__DETAIL__RPP_TELEMETRY__STRUCT_H_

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
// Member 'strategy_type'
#include "race_msgs/msg/detail/strategy_type__struct.h"

/// Struct defined in msg/RppTelemetry in the package race_msgs.
typedef struct race_msgs__msg__RppTelemetry
{
  builtin_interfaces__msg__Time stamp;
  double x;
  double calculated_x;
  double y;
  double calculated_y;
  double speed;
  uint8_t ttl_index;
  bool is_pose_accurate;
  double target_speed;
  race_msgs__msg__StopType stop_type;
  race_msgs__msg__StrategyType strategy_type;
  bool is_ttc_missing;
  bool is_pose_missing;
  bool is_objects_missing;
  double current_s;
  double current_d;
  double current_s_speed;
  double current_d_speed;
  double current_s_acc;
  double current_d_acc;
  double desired_s;
  double desired_d;
  double desired_speed;
  double desired_s_speed;
  double desired_d_speed;
  double desired_s_acc;
  double desired_d_acc;
  uint64_t n_paths_generated;
  uint64_t n_paths_non_existent;
  uint64_t n_paths_constraint_violated;
  uint64_t n_paths_collision;
  uint64_t n_paths_passed;
  bool optimal_path_exists;
  bool any_acc_violated;
  bool any_speed_violated;
  bool any_curv_violated;
} race_msgs__msg__RppTelemetry;

// Struct for a sequence of race_msgs__msg__RppTelemetry.
typedef struct race_msgs__msg__RppTelemetry__Sequence
{
  race_msgs__msg__RppTelemetry * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} race_msgs__msg__RppTelemetry__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // RACE_MSGS__MSG__DETAIL__RPP_TELEMETRY__STRUCT_H_
