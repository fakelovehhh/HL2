// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from race_msgs:msg/StrategyType.idl
// generated code does not contain a copyright notice
#include "race_msgs/msg/detail/strategy_type__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
race_msgs__msg__StrategyType__init(race_msgs__msg__StrategyType * msg)
{
  if (!msg) {
    return false;
  }
  // strategy_type
  // width_type
  return true;
}

void
race_msgs__msg__StrategyType__fini(race_msgs__msg__StrategyType * msg)
{
  if (!msg) {
    return;
  }
  // strategy_type
  // width_type
}

bool
race_msgs__msg__StrategyType__are_equal(const race_msgs__msg__StrategyType * lhs, const race_msgs__msg__StrategyType * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // strategy_type
  if (lhs->strategy_type != rhs->strategy_type) {
    return false;
  }
  // width_type
  if (lhs->width_type != rhs->width_type) {
    return false;
  }
  return true;
}

bool
race_msgs__msg__StrategyType__copy(
  const race_msgs__msg__StrategyType * input,
  race_msgs__msg__StrategyType * output)
{
  if (!input || !output) {
    return false;
  }
  // strategy_type
  output->strategy_type = input->strategy_type;
  // width_type
  output->width_type = input->width_type;
  return true;
}

race_msgs__msg__StrategyType *
race_msgs__msg__StrategyType__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__StrategyType * msg = (race_msgs__msg__StrategyType *)allocator.allocate(sizeof(race_msgs__msg__StrategyType), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(race_msgs__msg__StrategyType));
  bool success = race_msgs__msg__StrategyType__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
race_msgs__msg__StrategyType__destroy(race_msgs__msg__StrategyType * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    race_msgs__msg__StrategyType__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
race_msgs__msg__StrategyType__Sequence__init(race_msgs__msg__StrategyType__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__StrategyType * data = NULL;

  if (size) {
    data = (race_msgs__msg__StrategyType *)allocator.zero_allocate(size, sizeof(race_msgs__msg__StrategyType), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = race_msgs__msg__StrategyType__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        race_msgs__msg__StrategyType__fini(&data[i - 1]);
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
race_msgs__msg__StrategyType__Sequence__fini(race_msgs__msg__StrategyType__Sequence * array)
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
      race_msgs__msg__StrategyType__fini(&array->data[i]);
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

race_msgs__msg__StrategyType__Sequence *
race_msgs__msg__StrategyType__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__StrategyType__Sequence * array = (race_msgs__msg__StrategyType__Sequence *)allocator.allocate(sizeof(race_msgs__msg__StrategyType__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = race_msgs__msg__StrategyType__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
race_msgs__msg__StrategyType__Sequence__destroy(race_msgs__msg__StrategyType__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    race_msgs__msg__StrategyType__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
race_msgs__msg__StrategyType__Sequence__are_equal(const race_msgs__msg__StrategyType__Sequence * lhs, const race_msgs__msg__StrategyType__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!race_msgs__msg__StrategyType__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
race_msgs__msg__StrategyType__Sequence__copy(
  const race_msgs__msg__StrategyType__Sequence * input,
  race_msgs__msg__StrategyType__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(race_msgs__msg__StrategyType);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    race_msgs__msg__StrategyType * data =
      (race_msgs__msg__StrategyType *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!race_msgs__msg__StrategyType__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          race_msgs__msg__StrategyType__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!race_msgs__msg__StrategyType__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
