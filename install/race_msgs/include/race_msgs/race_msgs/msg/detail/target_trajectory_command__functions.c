// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from race_msgs:msg/TargetTrajectoryCommand.idl
// generated code does not contain a copyright notice
#include "race_msgs/msg/detail/target_trajectory_command__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `stamp`
#include "builtin_interfaces/msg/detail/time__functions.h"
// Member `stop_type`
#include "race_msgs/msg/detail/stop_type__functions.h"
// Member `strategy_type`
#include "race_msgs/msg/detail/strategy_type__functions.h"

bool
race_msgs__msg__TargetTrajectoryCommand__init(race_msgs__msg__TargetTrajectoryCommand * msg)
{
  if (!msg) {
    return false;
  }
  // stamp
  if (!builtin_interfaces__msg__Time__init(&msg->stamp)) {
    race_msgs__msg__TargetTrajectoryCommand__fini(msg);
    return false;
  }
  // current_ttl_index
  // waypoint_index
  // target_speed
  // target_waypoint_scale
  // target_gap
  // rival_car_exists
  // rival_car_speed
  // rival_car_gap
  // target_speed_rate
  // wayline_delta
  // push2pass_cmd
  // stop_type
  if (!race_msgs__msg__StopType__init(&msg->stop_type)) {
    race_msgs__msg__TargetTrajectoryCommand__fini(msg);
    return false;
  }
  // strategy_type
  if (!race_msgs__msg__StrategyType__init(&msg->strategy_type)) {
    race_msgs__msg__TargetTrajectoryCommand__fini(msg);
    return false;
  }
  // in_pit_ttl
  return true;
}

void
race_msgs__msg__TargetTrajectoryCommand__fini(race_msgs__msg__TargetTrajectoryCommand * msg)
{
  if (!msg) {
    return;
  }
  // stamp
  builtin_interfaces__msg__Time__fini(&msg->stamp);
  // current_ttl_index
  // waypoint_index
  // target_speed
  // target_waypoint_scale
  // target_gap
  // rival_car_exists
  // rival_car_speed
  // rival_car_gap
  // target_speed_rate
  // wayline_delta
  // push2pass_cmd
  // stop_type
  race_msgs__msg__StopType__fini(&msg->stop_type);
  // strategy_type
  race_msgs__msg__StrategyType__fini(&msg->strategy_type);
  // in_pit_ttl
}

bool
race_msgs__msg__TargetTrajectoryCommand__are_equal(const race_msgs__msg__TargetTrajectoryCommand * lhs, const race_msgs__msg__TargetTrajectoryCommand * rhs)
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
  // current_ttl_index
  if (lhs->current_ttl_index != rhs->current_ttl_index) {
    return false;
  }
  // waypoint_index
  if (lhs->waypoint_index != rhs->waypoint_index) {
    return false;
  }
  // target_speed
  if (lhs->target_speed != rhs->target_speed) {
    return false;
  }
  // target_waypoint_scale
  if (lhs->target_waypoint_scale != rhs->target_waypoint_scale) {
    return false;
  }
  // target_gap
  if (lhs->target_gap != rhs->target_gap) {
    return false;
  }
  // rival_car_exists
  if (lhs->rival_car_exists != rhs->rival_car_exists) {
    return false;
  }
  // rival_car_speed
  if (lhs->rival_car_speed != rhs->rival_car_speed) {
    return false;
  }
  // rival_car_gap
  if (lhs->rival_car_gap != rhs->rival_car_gap) {
    return false;
  }
  // target_speed_rate
  if (lhs->target_speed_rate != rhs->target_speed_rate) {
    return false;
  }
  // wayline_delta
  if (lhs->wayline_delta != rhs->wayline_delta) {
    return false;
  }
  // push2pass_cmd
  if (lhs->push2pass_cmd != rhs->push2pass_cmd) {
    return false;
  }
  // stop_type
  if (!race_msgs__msg__StopType__are_equal(
      &(lhs->stop_type), &(rhs->stop_type)))
  {
    return false;
  }
  // strategy_type
  if (!race_msgs__msg__StrategyType__are_equal(
      &(lhs->strategy_type), &(rhs->strategy_type)))
  {
    return false;
  }
  // in_pit_ttl
  if (lhs->in_pit_ttl != rhs->in_pit_ttl) {
    return false;
  }
  return true;
}

bool
race_msgs__msg__TargetTrajectoryCommand__copy(
  const race_msgs__msg__TargetTrajectoryCommand * input,
  race_msgs__msg__TargetTrajectoryCommand * output)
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
  // current_ttl_index
  output->current_ttl_index = input->current_ttl_index;
  // waypoint_index
  output->waypoint_index = input->waypoint_index;
  // target_speed
  output->target_speed = input->target_speed;
  // target_waypoint_scale
  output->target_waypoint_scale = input->target_waypoint_scale;
  // target_gap
  output->target_gap = input->target_gap;
  // rival_car_exists
  output->rival_car_exists = input->rival_car_exists;
  // rival_car_speed
  output->rival_car_speed = input->rival_car_speed;
  // rival_car_gap
  output->rival_car_gap = input->rival_car_gap;
  // target_speed_rate
  output->target_speed_rate = input->target_speed_rate;
  // wayline_delta
  output->wayline_delta = input->wayline_delta;
  // push2pass_cmd
  output->push2pass_cmd = input->push2pass_cmd;
  // stop_type
  if (!race_msgs__msg__StopType__copy(
      &(input->stop_type), &(output->stop_type)))
  {
    return false;
  }
  // strategy_type
  if (!race_msgs__msg__StrategyType__copy(
      &(input->strategy_type), &(output->strategy_type)))
  {
    return false;
  }
  // in_pit_ttl
  output->in_pit_ttl = input->in_pit_ttl;
  return true;
}

race_msgs__msg__TargetTrajectoryCommand *
race_msgs__msg__TargetTrajectoryCommand__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__TargetTrajectoryCommand * msg = (race_msgs__msg__TargetTrajectoryCommand *)allocator.allocate(sizeof(race_msgs__msg__TargetTrajectoryCommand), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(race_msgs__msg__TargetTrajectoryCommand));
  bool success = race_msgs__msg__TargetTrajectoryCommand__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
race_msgs__msg__TargetTrajectoryCommand__destroy(race_msgs__msg__TargetTrajectoryCommand * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    race_msgs__msg__TargetTrajectoryCommand__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
race_msgs__msg__TargetTrajectoryCommand__Sequence__init(race_msgs__msg__TargetTrajectoryCommand__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__TargetTrajectoryCommand * data = NULL;

  if (size) {
    data = (race_msgs__msg__TargetTrajectoryCommand *)allocator.zero_allocate(size, sizeof(race_msgs__msg__TargetTrajectoryCommand), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = race_msgs__msg__TargetTrajectoryCommand__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        race_msgs__msg__TargetTrajectoryCommand__fini(&data[i - 1]);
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
race_msgs__msg__TargetTrajectoryCommand__Sequence__fini(race_msgs__msg__TargetTrajectoryCommand__Sequence * array)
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
      race_msgs__msg__TargetTrajectoryCommand__fini(&array->data[i]);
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

race_msgs__msg__TargetTrajectoryCommand__Sequence *
race_msgs__msg__TargetTrajectoryCommand__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__TargetTrajectoryCommand__Sequence * array = (race_msgs__msg__TargetTrajectoryCommand__Sequence *)allocator.allocate(sizeof(race_msgs__msg__TargetTrajectoryCommand__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = race_msgs__msg__TargetTrajectoryCommand__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
race_msgs__msg__TargetTrajectoryCommand__Sequence__destroy(race_msgs__msg__TargetTrajectoryCommand__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    race_msgs__msg__TargetTrajectoryCommand__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
race_msgs__msg__TargetTrajectoryCommand__Sequence__are_equal(const race_msgs__msg__TargetTrajectoryCommand__Sequence * lhs, const race_msgs__msg__TargetTrajectoryCommand__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!race_msgs__msg__TargetTrajectoryCommand__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
race_msgs__msg__TargetTrajectoryCommand__Sequence__copy(
  const race_msgs__msg__TargetTrajectoryCommand__Sequence * input,
  race_msgs__msg__TargetTrajectoryCommand__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(race_msgs__msg__TargetTrajectoryCommand);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    race_msgs__msg__TargetTrajectoryCommand * data =
      (race_msgs__msg__TargetTrajectoryCommand *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!race_msgs__msg__TargetTrajectoryCommand__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          race_msgs__msg__TargetTrajectoryCommand__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!race_msgs__msg__TargetTrajectoryCommand__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
