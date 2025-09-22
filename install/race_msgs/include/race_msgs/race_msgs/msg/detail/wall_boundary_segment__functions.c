// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from race_msgs:msg/WallBoundarySegment.idl
// generated code does not contain a copyright notice
#include "race_msgs/msg/detail/wall_boundary_segment__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"

bool
race_msgs__msg__WallBoundarySegment__init(race_msgs__msg__WallBoundarySegment * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    race_msgs__msg__WallBoundarySegment__fini(msg);
    return false;
  }
  // inliers_size
  // coefficient_a
  // coefficient_b
  // coefficient_c
  // coefficient_d
  return true;
}

void
race_msgs__msg__WallBoundarySegment__fini(race_msgs__msg__WallBoundarySegment * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // inliers_size
  // coefficient_a
  // coefficient_b
  // coefficient_c
  // coefficient_d
}

bool
race_msgs__msg__WallBoundarySegment__are_equal(const race_msgs__msg__WallBoundarySegment * lhs, const race_msgs__msg__WallBoundarySegment * rhs)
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
  // inliers_size
  if (lhs->inliers_size != rhs->inliers_size) {
    return false;
  }
  // coefficient_a
  if (lhs->coefficient_a != rhs->coefficient_a) {
    return false;
  }
  // coefficient_b
  if (lhs->coefficient_b != rhs->coefficient_b) {
    return false;
  }
  // coefficient_c
  if (lhs->coefficient_c != rhs->coefficient_c) {
    return false;
  }
  // coefficient_d
  if (lhs->coefficient_d != rhs->coefficient_d) {
    return false;
  }
  return true;
}

bool
race_msgs__msg__WallBoundarySegment__copy(
  const race_msgs__msg__WallBoundarySegment * input,
  race_msgs__msg__WallBoundarySegment * output)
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
  // inliers_size
  output->inliers_size = input->inliers_size;
  // coefficient_a
  output->coefficient_a = input->coefficient_a;
  // coefficient_b
  output->coefficient_b = input->coefficient_b;
  // coefficient_c
  output->coefficient_c = input->coefficient_c;
  // coefficient_d
  output->coefficient_d = input->coefficient_d;
  return true;
}

race_msgs__msg__WallBoundarySegment *
race_msgs__msg__WallBoundarySegment__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__WallBoundarySegment * msg = (race_msgs__msg__WallBoundarySegment *)allocator.allocate(sizeof(race_msgs__msg__WallBoundarySegment), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(race_msgs__msg__WallBoundarySegment));
  bool success = race_msgs__msg__WallBoundarySegment__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
race_msgs__msg__WallBoundarySegment__destroy(race_msgs__msg__WallBoundarySegment * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    race_msgs__msg__WallBoundarySegment__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
race_msgs__msg__WallBoundarySegment__Sequence__init(race_msgs__msg__WallBoundarySegment__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__WallBoundarySegment * data = NULL;

  if (size) {
    data = (race_msgs__msg__WallBoundarySegment *)allocator.zero_allocate(size, sizeof(race_msgs__msg__WallBoundarySegment), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = race_msgs__msg__WallBoundarySegment__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        race_msgs__msg__WallBoundarySegment__fini(&data[i - 1]);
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
race_msgs__msg__WallBoundarySegment__Sequence__fini(race_msgs__msg__WallBoundarySegment__Sequence * array)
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
      race_msgs__msg__WallBoundarySegment__fini(&array->data[i]);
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

race_msgs__msg__WallBoundarySegment__Sequence *
race_msgs__msg__WallBoundarySegment__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__WallBoundarySegment__Sequence * array = (race_msgs__msg__WallBoundarySegment__Sequence *)allocator.allocate(sizeof(race_msgs__msg__WallBoundarySegment__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = race_msgs__msg__WallBoundarySegment__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
race_msgs__msg__WallBoundarySegment__Sequence__destroy(race_msgs__msg__WallBoundarySegment__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    race_msgs__msg__WallBoundarySegment__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
race_msgs__msg__WallBoundarySegment__Sequence__are_equal(const race_msgs__msg__WallBoundarySegment__Sequence * lhs, const race_msgs__msg__WallBoundarySegment__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!race_msgs__msg__WallBoundarySegment__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
race_msgs__msg__WallBoundarySegment__Sequence__copy(
  const race_msgs__msg__WallBoundarySegment__Sequence * input,
  race_msgs__msg__WallBoundarySegment__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(race_msgs__msg__WallBoundarySegment);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    race_msgs__msg__WallBoundarySegment * data =
      (race_msgs__msg__WallBoundarySegment *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!race_msgs__msg__WallBoundarySegment__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          race_msgs__msg__WallBoundarySegment__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!race_msgs__msg__WallBoundarySegment__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
