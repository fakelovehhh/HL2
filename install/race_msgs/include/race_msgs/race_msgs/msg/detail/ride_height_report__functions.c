// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from race_msgs:msg/RideHeightReport.idl
// generated code does not contain a copyright notice
#include "race_msgs/msg/detail/ride_height_report__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `stamp`
#include "builtin_interfaces/msg/detail/time__functions.h"

bool
race_msgs__msg__RideHeightReport__init(race_msgs__msg__RideHeightReport * msg)
{
  if (!msg) {
    return false;
  }
  // stamp
  if (!builtin_interfaces__msg__Time__init(&msg->stamp)) {
    race_msgs__msg__RideHeightReport__fini(msg);
    return false;
  }
  // ride_height_fl
  // ride_height_fr
  // ride_height_rl
  // ride_height_rr
  return true;
}

void
race_msgs__msg__RideHeightReport__fini(race_msgs__msg__RideHeightReport * msg)
{
  if (!msg) {
    return;
  }
  // stamp
  builtin_interfaces__msg__Time__fini(&msg->stamp);
  // ride_height_fl
  // ride_height_fr
  // ride_height_rl
  // ride_height_rr
}

bool
race_msgs__msg__RideHeightReport__are_equal(const race_msgs__msg__RideHeightReport * lhs, const race_msgs__msg__RideHeightReport * rhs)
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
  // ride_height_fl
  if (lhs->ride_height_fl != rhs->ride_height_fl) {
    return false;
  }
  // ride_height_fr
  if (lhs->ride_height_fr != rhs->ride_height_fr) {
    return false;
  }
  // ride_height_rl
  if (lhs->ride_height_rl != rhs->ride_height_rl) {
    return false;
  }
  // ride_height_rr
  if (lhs->ride_height_rr != rhs->ride_height_rr) {
    return false;
  }
  return true;
}

bool
race_msgs__msg__RideHeightReport__copy(
  const race_msgs__msg__RideHeightReport * input,
  race_msgs__msg__RideHeightReport * output)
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
  // ride_height_fl
  output->ride_height_fl = input->ride_height_fl;
  // ride_height_fr
  output->ride_height_fr = input->ride_height_fr;
  // ride_height_rl
  output->ride_height_rl = input->ride_height_rl;
  // ride_height_rr
  output->ride_height_rr = input->ride_height_rr;
  return true;
}

race_msgs__msg__RideHeightReport *
race_msgs__msg__RideHeightReport__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__RideHeightReport * msg = (race_msgs__msg__RideHeightReport *)allocator.allocate(sizeof(race_msgs__msg__RideHeightReport), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(race_msgs__msg__RideHeightReport));
  bool success = race_msgs__msg__RideHeightReport__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
race_msgs__msg__RideHeightReport__destroy(race_msgs__msg__RideHeightReport * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    race_msgs__msg__RideHeightReport__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
race_msgs__msg__RideHeightReport__Sequence__init(race_msgs__msg__RideHeightReport__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__RideHeightReport * data = NULL;

  if (size) {
    data = (race_msgs__msg__RideHeightReport *)allocator.zero_allocate(size, sizeof(race_msgs__msg__RideHeightReport), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = race_msgs__msg__RideHeightReport__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        race_msgs__msg__RideHeightReport__fini(&data[i - 1]);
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
race_msgs__msg__RideHeightReport__Sequence__fini(race_msgs__msg__RideHeightReport__Sequence * array)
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
      race_msgs__msg__RideHeightReport__fini(&array->data[i]);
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

race_msgs__msg__RideHeightReport__Sequence *
race_msgs__msg__RideHeightReport__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__RideHeightReport__Sequence * array = (race_msgs__msg__RideHeightReport__Sequence *)allocator.allocate(sizeof(race_msgs__msg__RideHeightReport__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = race_msgs__msg__RideHeightReport__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
race_msgs__msg__RideHeightReport__Sequence__destroy(race_msgs__msg__RideHeightReport__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    race_msgs__msg__RideHeightReport__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
race_msgs__msg__RideHeightReport__Sequence__are_equal(const race_msgs__msg__RideHeightReport__Sequence * lhs, const race_msgs__msg__RideHeightReport__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!race_msgs__msg__RideHeightReport__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
race_msgs__msg__RideHeightReport__Sequence__copy(
  const race_msgs__msg__RideHeightReport__Sequence * input,
  race_msgs__msg__RideHeightReport__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(race_msgs__msg__RideHeightReport);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    race_msgs__msg__RideHeightReport * data =
      (race_msgs__msg__RideHeightReport *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!race_msgs__msg__RideHeightReport__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          race_msgs__msg__RideHeightReport__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!race_msgs__msg__RideHeightReport__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
