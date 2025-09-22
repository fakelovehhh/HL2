// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from race_msgs:msg/RdeTelemetry.idl
// generated code does not contain a copyright notice
#include "race_msgs/msg/detail/rde_telemetry__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `stamp`
#include "builtin_interfaces/msg/detail/time__functions.h"
// Member `trajectory_command`
#include "race_msgs/msg/detail/target_trajectory_command__functions.h"
// Member `tsp_telemetry`
#include "race_msgs/msg/detail/tsp_telemetry__functions.h"

bool
race_msgs__msg__RdeTelemetry__init(race_msgs__msg__RdeTelemetry * msg)
{
  if (!msg) {
    return false;
  }
  // stamp
  if (!builtin_interfaces__msg__Time__init(&msg->stamp)) {
    race_msgs__msg__RdeTelemetry__fini(msg);
    return false;
  }
  // x
  // y
  // speed
  // is_pose_accurate
  // track_flag
  // vehicle_flag
  // defender_target_speed
  // emergency_stop_cmd
  // joystick_diff
  // pose_diff
  // rc_diff
  // opp_detections_diff
  // low_level_fault_diff
  // ttl_index
  // track_location
  // distance_from_sf
  // lap_percentage
  // waypoint_index
  // num_laps
  // lap_time
  // trajectory_command
  if (!race_msgs__msg__TargetTrajectoryCommand__init(&msg->trajectory_command)) {
    race_msgs__msg__RdeTelemetry__fini(msg);
    return false;
  }
  // tsp_telemetry
  if (!race_msgs__msg__TspTelemetry__init(&msg->tsp_telemetry)) {
    race_msgs__msg__RdeTelemetry__fini(msg);
    return false;
  }
  return true;
}

void
race_msgs__msg__RdeTelemetry__fini(race_msgs__msg__RdeTelemetry * msg)
{
  if (!msg) {
    return;
  }
  // stamp
  builtin_interfaces__msg__Time__fini(&msg->stamp);
  // x
  // y
  // speed
  // is_pose_accurate
  // track_flag
  // vehicle_flag
  // defender_target_speed
  // emergency_stop_cmd
  // joystick_diff
  // pose_diff
  // rc_diff
  // opp_detections_diff
  // low_level_fault_diff
  // ttl_index
  // track_location
  // distance_from_sf
  // lap_percentage
  // waypoint_index
  // num_laps
  // lap_time
  // trajectory_command
  race_msgs__msg__TargetTrajectoryCommand__fini(&msg->trajectory_command);
  // tsp_telemetry
  race_msgs__msg__TspTelemetry__fini(&msg->tsp_telemetry);
}

bool
race_msgs__msg__RdeTelemetry__are_equal(const race_msgs__msg__RdeTelemetry * lhs, const race_msgs__msg__RdeTelemetry * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // stamp
  if (!builtin_interfaces__msg__Time__are_equal(
      &(lhs->stamp), &(rhs->stamp)))
  {
    return false;
  }
  // x
  if (lhs->x != rhs->x) {
    return false;
  }
  // y
  if (lhs->y != rhs->y) {
    return false;
  }
  // speed
  if (lhs->speed != rhs->speed) {
    return false;
  }
  // is_pose_accurate
  if (lhs->is_pose_accurate != rhs->is_pose_accurate) {
    return false;
  }
  // track_flag
  if (lhs->track_flag != rhs->track_flag) {
    return false;
  }
  // vehicle_flag
  if (lhs->vehicle_flag != rhs->vehicle_flag) {
    return false;
  }
  // defender_target_speed
  if (lhs->defender_target_speed != rhs->defender_target_speed) {
    return false;
  }
  // emergency_stop_cmd
  if (lhs->emergency_stop_cmd != rhs->emergency_stop_cmd) {
    return false;
  }
  // joystick_diff
  if (lhs->joystick_diff != rhs->joystick_diff) {
    return false;
  }
  // pose_diff
  if (lhs->pose_diff != rhs->pose_diff) {
    return false;
  }
  // rc_diff
  if (lhs->rc_diff != rhs->rc_diff) {
    return false;
  }
  // opp_detections_diff
  if (lhs->opp_detections_diff != rhs->opp_detections_diff) {
    return false;
  }
  // low_level_fault_diff
  if (lhs->low_level_fault_diff != rhs->low_level_fault_diff) {
    return false;
  }
  // ttl_index
  if (lhs->ttl_index != rhs->ttl_index) {
    return false;
  }
  // track_location
  if (lhs->track_location != rhs->track_location) {
    return false;
  }
  // distance_from_sf
  if (lhs->distance_from_sf != rhs->distance_from_sf) {
    return false;
  }
  // lap_percentage
  if (lhs->lap_percentage != rhs->lap_percentage) {
    return false;
  }
  // waypoint_index
  if (lhs->waypoint_index != rhs->waypoint_index) {
    return false;
  }
  // num_laps
  if (lhs->num_laps != rhs->num_laps) {
    return false;
  }
  // lap_time
  if (lhs->lap_time != rhs->lap_time) {
    return false;
  }
  // trajectory_command
  if (!race_msgs__msg__TargetTrajectoryCommand__are_equal(
      &(lhs->trajectory_command), &(rhs->trajectory_command)))
  {
    return false;
  }
  // tsp_telemetry
  if (!race_msgs__msg__TspTelemetry__are_equal(
      &(lhs->tsp_telemetry), &(rhs->tsp_telemetry)))
  {
    return false;
  }
  return true;
}

bool
race_msgs__msg__RdeTelemetry__copy(
  const race_msgs__msg__RdeTelemetry * input,
  race_msgs__msg__RdeTelemetry * output)
{
  if (!input || !output) {
    return false;
  }
  // stamp
  if (!builtin_interfaces__msg__Time__copy(
      &(input->stamp), &(output->stamp)))
  {
    return false;
  }
  // x
  output->x = input->x;
  // y
  output->y = input->y;
  // speed
  output->speed = input->speed;
  // is_pose_accurate
  output->is_pose_accurate = input->is_pose_accurate;
  // track_flag
  output->track_flag = input->track_flag;
  // vehicle_flag
  output->vehicle_flag = input->vehicle_flag;
  // defender_target_speed
  output->defender_target_speed = input->defender_target_speed;
  // emergency_stop_cmd
  output->emergency_stop_cmd = input->emergency_stop_cmd;
  // joystick_diff
  output->joystick_diff = input->joystick_diff;
  // pose_diff
  output->pose_diff = input->pose_diff;
  // rc_diff
  output->rc_diff = input->rc_diff;
  // opp_detections_diff
  output->opp_detections_diff = input->opp_detections_diff;
  // low_level_fault_diff
  output->low_level_fault_diff = input->low_level_fault_diff;
  // ttl_index
  output->ttl_index = input->ttl_index;
  // track_location
  output->track_location = input->track_location;
  // distance_from_sf
  output->distance_from_sf = input->distance_from_sf;
  // lap_percentage
  output->lap_percentage = input->lap_percentage;
  // waypoint_index
  output->waypoint_index = input->waypoint_index;
  // num_laps
  output->num_laps = input->num_laps;
  // lap_time
  output->lap_time = input->lap_time;
  // trajectory_command
  if (!race_msgs__msg__TargetTrajectoryCommand__copy(
      &(input->trajectory_command), &(output->trajectory_command)))
  {
    return false;
  }
  // tsp_telemetry
  if (!race_msgs__msg__TspTelemetry__copy(
      &(input->tsp_telemetry), &(output->tsp_telemetry)))
  {
    return false;
  }
  return true;
}

race_msgs__msg__RdeTelemetry *
race_msgs__msg__RdeTelemetry__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__RdeTelemetry * msg = (race_msgs__msg__RdeTelemetry *)allocator.allocate(sizeof(race_msgs__msg__RdeTelemetry), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(race_msgs__msg__RdeTelemetry));
  bool success = race_msgs__msg__RdeTelemetry__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
race_msgs__msg__RdeTelemetry__destroy(race_msgs__msg__RdeTelemetry * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    race_msgs__msg__RdeTelemetry__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
race_msgs__msg__RdeTelemetry__Sequence__init(race_msgs__msg__RdeTelemetry__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__RdeTelemetry * data = NULL;

  if (size) {
    data = (race_msgs__msg__RdeTelemetry *)allocator.zero_allocate(size, sizeof(race_msgs__msg__RdeTelemetry), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = race_msgs__msg__RdeTelemetry__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        race_msgs__msg__RdeTelemetry__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
race_msgs__msg__RdeTelemetry__Sequence__fini(race_msgs__msg__RdeTelemetry__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      race_msgs__msg__RdeTelemetry__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

race_msgs__msg__RdeTelemetry__Sequence *
race_msgs__msg__RdeTelemetry__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__RdeTelemetry__Sequence * array = (race_msgs__msg__RdeTelemetry__Sequence *)allocator.allocate(sizeof(race_msgs__msg__RdeTelemetry__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = race_msgs__msg__RdeTelemetry__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
race_msgs__msg__RdeTelemetry__Sequence__destroy(race_msgs__msg__RdeTelemetry__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    race_msgs__msg__RdeTelemetry__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
race_msgs__msg__RdeTelemetry__Sequence__are_equal(const race_msgs__msg__RdeTelemetry__Sequence * lhs, const race_msgs__msg__RdeTelemetry__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!race_msgs__msg__RdeTelemetry__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
race_msgs__msg__RdeTelemetry__Sequence__copy(
  const race_msgs__msg__RdeTelemetry__Sequence * input,
  race_msgs__msg__RdeTelemetry__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(race_msgs__msg__RdeTelemetry);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    race_msgs__msg__RdeTelemetry * data =
      (race_msgs__msg__RdeTelemetry *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!race_msgs__msg__RdeTelemetry__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          race_msgs__msg__RdeTelemetry__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!race_msgs__msg__RdeTelemetry__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
