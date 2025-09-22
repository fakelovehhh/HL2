// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from race_msgs:msg/RvcTelemetry.idl
// generated code does not contain a copyright notice
#include "race_msgs/msg/detail/rvc_telemetry__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `stamp`
#include "builtin_interfaces/msg/detail/time__functions.h"
// Member `timeout_clocks`
// Member `uninitialized_clocks`
#include "rosidl_runtime_c/string_functions.h"

bool
race_msgs__msg__RvcTelemetry__init(race_msgs__msg__RvcTelemetry * msg)
{
  if (!msg) {
    return false;
  }
  // stamp
  if (!builtin_interfaces__msg__Time__init(&msg->stamp)) {
    race_msgs__msg__RvcTelemetry__fini(msg);
    return false;
  }
  // throttle_cmd
  // brake_cmd
  // steering_cmd
  // wayline_delta
  // lookahead_distance
  // lateral_error
  // lookahead_index
  // projection_x
  // projection_y
  // lookahead_x
  // lookahead_y
  // target_speed
  // target_lon_acc
  // target_lat_acc
  // current_speed
  // speed_limit
  // slip_angle_deg
  // last_gearshift_time_sec
  // is_in_gearshift_cooldown
  // gear_command
  // mpc_enabled
  // has_timeout
  // has_uninitialized_clock
  // timeout_clocks
  if (!rosidl_runtime_c__String__init(&msg->timeout_clocks)) {
    race_msgs__msg__RvcTelemetry__fini(msg);
    return false;
  }
  // uninitialized_clocks
  if (!rosidl_runtime_c__String__init(&msg->uninitialized_clocks)) {
    race_msgs__msg__RvcTelemetry__fini(msg);
    return false;
  }
  // cycle_sec
  return true;
}

void
race_msgs__msg__RvcTelemetry__fini(race_msgs__msg__RvcTelemetry * msg)
{
  if (!msg) {
    return;
  }
  // stamp
  builtin_interfaces__msg__Time__fini(&msg->stamp);
  // throttle_cmd
  // brake_cmd
  // steering_cmd
  // wayline_delta
  // lookahead_distance
  // lateral_error
  // lookahead_index
  // projection_x
  // projection_y
  // lookahead_x
  // lookahead_y
  // target_speed
  // target_lon_acc
  // target_lat_acc
  // current_speed
  // speed_limit
  // slip_angle_deg
  // last_gearshift_time_sec
  // is_in_gearshift_cooldown
  // gear_command
  // mpc_enabled
  // has_timeout
  // has_uninitialized_clock
  // timeout_clocks
  rosidl_runtime_c__String__fini(&msg->timeout_clocks);
  // uninitialized_clocks
  rosidl_runtime_c__String__fini(&msg->uninitialized_clocks);
  // cycle_sec
}

bool
race_msgs__msg__RvcTelemetry__are_equal(const race_msgs__msg__RvcTelemetry * lhs, const race_msgs__msg__RvcTelemetry * rhs)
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
  // throttle_cmd
  if (lhs->throttle_cmd != rhs->throttle_cmd) {
    return false;
  }
  // brake_cmd
  if (lhs->brake_cmd != rhs->brake_cmd) {
    return false;
  }
  // steering_cmd
  if (lhs->steering_cmd != rhs->steering_cmd) {
    return false;
  }
  // wayline_delta
  if (lhs->wayline_delta != rhs->wayline_delta) {
    return false;
  }
  // lookahead_distance
  if (lhs->lookahead_distance != rhs->lookahead_distance) {
    return false;
  }
  // lateral_error
  if (lhs->lateral_error != rhs->lateral_error) {
    return false;
  }
  // lookahead_index
  if (lhs->lookahead_index != rhs->lookahead_index) {
    return false;
  }
  // projection_x
  if (lhs->projection_x != rhs->projection_x) {
    return false;
  }
  // projection_y
  if (lhs->projection_y != rhs->projection_y) {
    return false;
  }
  // lookahead_x
  if (lhs->lookahead_x != rhs->lookahead_x) {
    return false;
  }
  // lookahead_y
  if (lhs->lookahead_y != rhs->lookahead_y) {
    return false;
  }
  // target_speed
  if (lhs->target_speed != rhs->target_speed) {
    return false;
  }
  // target_lon_acc
  if (lhs->target_lon_acc != rhs->target_lon_acc) {
    return false;
  }
  // target_lat_acc
  if (lhs->target_lat_acc != rhs->target_lat_acc) {
    return false;
  }
  // current_speed
  if (lhs->current_speed != rhs->current_speed) {
    return false;
  }
  // speed_limit
  if (lhs->speed_limit != rhs->speed_limit) {
    return false;
  }
  // slip_angle_deg
  if (lhs->slip_angle_deg != rhs->slip_angle_deg) {
    return false;
  }
  // last_gearshift_time_sec
  if (lhs->last_gearshift_time_sec != rhs->last_gearshift_time_sec) {
    return false;
  }
  // is_in_gearshift_cooldown
  if (lhs->is_in_gearshift_cooldown != rhs->is_in_gearshift_cooldown) {
    return false;
  }
  // gear_command
  if (lhs->gear_command != rhs->gear_command) {
    return false;
  }
  // mpc_enabled
  if (lhs->mpc_enabled != rhs->mpc_enabled) {
    return false;
  }
  // has_timeout
  if (lhs->has_timeout != rhs->has_timeout) {
    return false;
  }
  // has_uninitialized_clock
  if (lhs->has_uninitialized_clock != rhs->has_uninitialized_clock) {
    return false;
  }
  // timeout_clocks
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->timeout_clocks), &(rhs->timeout_clocks)))
  {
    return false;
  }
  // uninitialized_clocks
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->uninitialized_clocks), &(rhs->uninitialized_clocks)))
  {
    return false;
  }
  // cycle_sec
  if (lhs->cycle_sec != rhs->cycle_sec) {
    return false;
  }
  return true;
}

bool
race_msgs__msg__RvcTelemetry__copy(
  const race_msgs__msg__RvcTelemetry * input,
  race_msgs__msg__RvcTelemetry * output)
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
  // throttle_cmd
  output->throttle_cmd = input->throttle_cmd;
  // brake_cmd
  output->brake_cmd = input->brake_cmd;
  // steering_cmd
  output->steering_cmd = input->steering_cmd;
  // wayline_delta
  output->wayline_delta = input->wayline_delta;
  // lookahead_distance
  output->lookahead_distance = input->lookahead_distance;
  // lateral_error
  output->lateral_error = input->lateral_error;
  // lookahead_index
  output->lookahead_index = input->lookahead_index;
  // projection_x
  output->projection_x = input->projection_x;
  // projection_y
  output->projection_y = input->projection_y;
  // lookahead_x
  output->lookahead_x = input->lookahead_x;
  // lookahead_y
  output->lookahead_y = input->lookahead_y;
  // target_speed
  output->target_speed = input->target_speed;
  // target_lon_acc
  output->target_lon_acc = input->target_lon_acc;
  // target_lat_acc
  output->target_lat_acc = input->target_lat_acc;
  // current_speed
  output->current_speed = input->current_speed;
  // speed_limit
  output->speed_limit = input->speed_limit;
  // slip_angle_deg
  output->slip_angle_deg = input->slip_angle_deg;
  // last_gearshift_time_sec
  output->last_gearshift_time_sec = input->last_gearshift_time_sec;
  // is_in_gearshift_cooldown
  output->is_in_gearshift_cooldown = input->is_in_gearshift_cooldown;
  // gear_command
  output->gear_command = input->gear_command;
  // mpc_enabled
  output->mpc_enabled = input->mpc_enabled;
  // has_timeout
  output->has_timeout = input->has_timeout;
  // has_uninitialized_clock
  output->has_uninitialized_clock = input->has_uninitialized_clock;
  // timeout_clocks
  if (!rosidl_runtime_c__String__copy(
      &(input->timeout_clocks), &(output->timeout_clocks)))
  {
    return false;
  }
  // uninitialized_clocks
  if (!rosidl_runtime_c__String__copy(
      &(input->uninitialized_clocks), &(output->uninitialized_clocks)))
  {
    return false;
  }
  // cycle_sec
  output->cycle_sec = input->cycle_sec;
  return true;
}

race_msgs__msg__RvcTelemetry *
race_msgs__msg__RvcTelemetry__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__RvcTelemetry * msg = (race_msgs__msg__RvcTelemetry *)allocator.allocate(sizeof(race_msgs__msg__RvcTelemetry), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(race_msgs__msg__RvcTelemetry));
  bool success = race_msgs__msg__RvcTelemetry__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
race_msgs__msg__RvcTelemetry__destroy(race_msgs__msg__RvcTelemetry * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    race_msgs__msg__RvcTelemetry__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
race_msgs__msg__RvcTelemetry__Sequence__init(race_msgs__msg__RvcTelemetry__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__RvcTelemetry * data = NULL;

  if (size) {
    data = (race_msgs__msg__RvcTelemetry *)allocator.zero_allocate(size, sizeof(race_msgs__msg__RvcTelemetry), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = race_msgs__msg__RvcTelemetry__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        race_msgs__msg__RvcTelemetry__fini(&data[i - 1]);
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
race_msgs__msg__RvcTelemetry__Sequence__fini(race_msgs__msg__RvcTelemetry__Sequence * array)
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
      race_msgs__msg__RvcTelemetry__fini(&array->data[i]);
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

race_msgs__msg__RvcTelemetry__Sequence *
race_msgs__msg__RvcTelemetry__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__RvcTelemetry__Sequence * array = (race_msgs__msg__RvcTelemetry__Sequence *)allocator.allocate(sizeof(race_msgs__msg__RvcTelemetry__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = race_msgs__msg__RvcTelemetry__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
race_msgs__msg__RvcTelemetry__Sequence__destroy(race_msgs__msg__RvcTelemetry__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    race_msgs__msg__RvcTelemetry__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
race_msgs__msg__RvcTelemetry__Sequence__are_equal(const race_msgs__msg__RvcTelemetry__Sequence * lhs, const race_msgs__msg__RvcTelemetry__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!race_msgs__msg__RvcTelemetry__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
race_msgs__msg__RvcTelemetry__Sequence__copy(
  const race_msgs__msg__RvcTelemetry__Sequence * input,
  race_msgs__msg__RvcTelemetry__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(race_msgs__msg__RvcTelemetry);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    race_msgs__msg__RvcTelemetry * data =
      (race_msgs__msg__RvcTelemetry *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!race_msgs__msg__RvcTelemetry__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          race_msgs__msg__RvcTelemetry__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!race_msgs__msg__RvcTelemetry__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
