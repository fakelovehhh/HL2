// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from race_msgs:msg/RppTrajectory.idl
// generated code does not contain a copyright notice
#include "race_msgs/msg/detail/rpp_trajectory__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"
// Member `poses`
#include "race_msgs/msg/detail/rpp_pose__functions.h"

bool
race_msgs__msg__RppTrajectory__init(race_msgs__msg__RppTrajectory * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    race_msgs__msg__RppTrajectory__fini(msg);
    return false;
  }
  // poses
  if (!race_msgs__msg__RppPose__Sequence__init(&msg->poses, 0)) {
    race_msgs__msg__RppTrajectory__fini(msg);
    return false;
  }
  return true;
}

void
race_msgs__msg__RppTrajectory__fini(race_msgs__msg__RppTrajectory * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // poses
  race_msgs__msg__RppPose__Sequence__fini(&msg->poses);
}

bool
race_msgs__msg__RppTrajectory__are_equal(const race_msgs__msg__RppTrajectory * lhs, const race_msgs__msg__RppTrajectory * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__are_equal(
      &(lhs->header), &(rhs->header)))
  {
    return false;
  }
  // poses
  if (!race_msgs__msg__RppPose__Sequence__are_equal(
      &(lhs->poses), &(rhs->poses)))
  {
    return false;
  }
  return true;
}

bool
race_msgs__msg__RppTrajectory__copy(
  const race_msgs__msg__RppTrajectory * input,
  race_msgs__msg__RppTrajectory * output)
{
  if (!input || !output) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__copy(
      &(input->header), &(output->header)))
  {
    return false;
  }
  // poses
  if (!race_msgs__msg__RppPose__Sequence__copy(
      &(input->poses), &(output->poses)))
  {
    return false;
  }
  return true;
}

race_msgs__msg__RppTrajectory *
race_msgs__msg__RppTrajectory__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__RppTrajectory * msg = (race_msgs__msg__RppTrajectory *)allocator.allocate(sizeof(race_msgs__msg__RppTrajectory), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(race_msgs__msg__RppTrajectory));
  bool success = race_msgs__msg__RppTrajectory__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
race_msgs__msg__RppTrajectory__destroy(race_msgs__msg__RppTrajectory * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    race_msgs__msg__RppTrajectory__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
race_msgs__msg__RppTrajectory__Sequence__init(race_msgs__msg__RppTrajectory__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__RppTrajectory * data = NULL;

  if (size) {
    data = (race_msgs__msg__RppTrajectory *)allocator.zero_allocate(size, sizeof(race_msgs__msg__RppTrajectory), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = race_msgs__msg__RppTrajectory__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        race_msgs__msg__RppTrajectory__fini(&data[i - 1]);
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
race_msgs__msg__RppTrajectory__Sequence__fini(race_msgs__msg__RppTrajectory__Sequence * array)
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
      race_msgs__msg__RppTrajectory__fini(&array->data[i]);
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

race_msgs__msg__RppTrajectory__Sequence *
race_msgs__msg__RppTrajectory__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__RppTrajectory__Sequence * array = (race_msgs__msg__RppTrajectory__Sequence *)allocator.allocate(sizeof(race_msgs__msg__RppTrajectory__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = race_msgs__msg__RppTrajectory__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
race_msgs__msg__RppTrajectory__Sequence__destroy(race_msgs__msg__RppTrajectory__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    race_msgs__msg__RppTrajectory__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
race_msgs__msg__RppTrajectory__Sequence__are_equal(const race_msgs__msg__RppTrajectory__Sequence * lhs, const race_msgs__msg__RppTrajectory__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!race_msgs__msg__RppTrajectory__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
race_msgs__msg__RppTrajectory__Sequence__copy(
  const race_msgs__msg__RppTrajectory__Sequence * input,
  race_msgs__msg__RppTrajectory__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(race_msgs__msg__RppTrajectory);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    race_msgs__msg__RppTrajectory * data =
      (race_msgs__msg__RppTrajectory *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!race_msgs__msg__RppTrajectory__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          race_msgs__msg__RppTrajectory__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!race_msgs__msg__RppTrajectory__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
