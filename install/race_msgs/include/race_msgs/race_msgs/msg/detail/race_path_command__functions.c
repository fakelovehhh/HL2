// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from race_msgs:msg/RacePathCommand.idl
// generated code does not contain a copyright notice
#include "race_msgs/msg/detail/race_path_command__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `stamp`
#include "builtin_interfaces/msg/detail/time__functions.h"
// Member `trajectory`
#include "race_msgs/msg/detail/rpp_trajectory__functions.h"
// Member `stop_type`
#include "race_msgs/msg/detail/stop_type__functions.h"

bool
race_msgs__msg__RacePathCommand__init(race_msgs__msg__RacePathCommand * msg)
{
  if (!msg) {
    return false;
  }
  // stamp
  if (!builtin_interfaces__msg__Time__init(&msg->stamp)) {
    race_msgs__msg__RacePathCommand__fini(msg);
    return false;
  }
  // trajectory
  if (!race_msgs__msg__RppTrajectory__init(&msg->trajectory)) {
    race_msgs__msg__RacePathCommand__fini(msg);
    return false;
  }
  // current_ttl_index
  // target_speed
  // target_speed_rate
  // path_exists
  // stop_type
  if (!race_msgs__msg__StopType__init(&msg->stop_type)) {
    race_msgs__msg__RacePathCommand__fini(msg);
    return false;
  }
  return true;
}

void
race_msgs__msg__RacePathCommand__fini(race_msgs__msg__RacePathCommand * msg)
{
  if (!msg) {
    return;
  }
  // stamp
  builtin_interfaces__msg__Time__fini(&msg->stamp);
  // trajectory
  race_msgs__msg__RppTrajectory__fini(&msg->trajectory);
  // current_ttl_index
  // target_speed
  // target_speed_rate
  // path_exists
  // stop_type
  race_msgs__msg__StopType__fini(&msg->stop_type);
}

bool
race_msgs__msg__RacePathCommand__are_equal(const race_msgs__msg__RacePathCommand * lhs, const race_msgs__msg__RacePathCommand * rhs)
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
  // trajectory
  if (!race_msgs__msg__RppTrajectory__are_equal(
      &(lhs->trajectory), &(rhs->trajectory)))
  {
    return false;
  }
  // current_ttl_index
  if (lhs->current_ttl_index != rhs->current_ttl_index) {
    return false;
  }
  // target_speed
  if (lhs->target_speed != rhs->target_speed) {
    return false;
  }
  // target_speed_rate
  if (lhs->target_speed_rate != rhs->target_speed_rate) {
    return false;
  }
  // path_exists
  if (lhs->path_exists != rhs->path_exists) {
    return false;
  }
  // stop_type
  if (!race_msgs__msg__StopType__are_equal(
      &(lhs->stop_type), &(rhs->stop_type)))
  {
    return false;
  }
  return true;
}

bool
race_msgs__msg__RacePathCommand__copy(
  const race_msgs__msg__RacePathCommand * input,
  race_msgs__msg__RacePathCommand * output)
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
  // trajectory
  if (!race_msgs__msg__RppTrajectory__copy(
      &(input->trajectory), &(output->trajectory)))
  {
    return false;
  }
  // current_ttl_index
  output->current_ttl_index = input->current_ttl_index;
  // target_speed
  output->target_speed = input->target_speed;
  // target_speed_rate
  output->target_speed_rate = input->target_speed_rate;
  // path_exists
  output->path_exists = input->path_exists;
  // stop_type
  if (!race_msgs__msg__StopType__copy(
      &(input->stop_type), &(output->stop_type)))
  {
    return false;
  }
  return true;
}

race_msgs__msg__RacePathCommand *
race_msgs__msg__RacePathCommand__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__RacePathCommand * msg = (race_msgs__msg__RacePathCommand *)allocator.allocate(sizeof(race_msgs__msg__RacePathCommand), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(race_msgs__msg__RacePathCommand));
  bool success = race_msgs__msg__RacePathCommand__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
race_msgs__msg__RacePathCommand__destroy(race_msgs__msg__RacePathCommand * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    race_msgs__msg__RacePathCommand__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
race_msgs__msg__RacePathCommand__Sequence__init(race_msgs__msg__RacePathCommand__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__RacePathCommand * data = NULL;

  if (size) {
    data = (race_msgs__msg__RacePathCommand *)allocator.zero_allocate(size, sizeof(race_msgs__msg__RacePathCommand), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = race_msgs__msg__RacePathCommand__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        race_msgs__msg__RacePathCommand__fini(&data[i - 1]);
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
race_msgs__msg__RacePathCommand__Sequence__fini(race_msgs__msg__RacePathCommand__Sequence * array)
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
      race_msgs__msg__RacePathCommand__fini(&array->data[i]);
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

race_msgs__msg__RacePathCommand__Sequence *
race_msgs__msg__RacePathCommand__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__RacePathCommand__Sequence * array = (race_msgs__msg__RacePathCommand__Sequence *)allocator.allocate(sizeof(race_msgs__msg__RacePathCommand__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = race_msgs__msg__RacePathCommand__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
race_msgs__msg__RacePathCommand__Sequence__destroy(race_msgs__msg__RacePathCommand__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    race_msgs__msg__RacePathCommand__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
race_msgs__msg__RacePathCommand__Sequence__are_equal(const race_msgs__msg__RacePathCommand__Sequence * lhs, const race_msgs__msg__RacePathCommand__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!race_msgs__msg__RacePathCommand__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
race_msgs__msg__RacePathCommand__Sequence__copy(
  const race_msgs__msg__RacePathCommand__Sequence * input,
  race_msgs__msg__RacePathCommand__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(race_msgs__msg__RacePathCommand);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    race_msgs__msg__RacePathCommand * data =
      (race_msgs__msg__RacePathCommand *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!race_msgs__msg__RacePathCommand__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          race_msgs__msg__RacePathCommand__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!race_msgs__msg__RacePathCommand__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
