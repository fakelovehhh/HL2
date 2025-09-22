// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from race_msgs:msg/WheelStrainGaugeReport.idl
// generated code does not contain a copyright notice
#include "race_msgs/msg/detail/wheel_strain_gauge_report__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `stamp`
#include "builtin_interfaces/msg/detail/time__functions.h"

bool
race_msgs__msg__WheelStrainGaugeReport__init(race_msgs__msg__WheelStrainGaugeReport * msg)
{
  if (!msg) {
    return false;
  }
  // stamp
  if (!builtin_interfaces__msg__Time__init(&msg->stamp)) {
    race_msgs__msg__WheelStrainGaugeReport__fini(msg);
    return false;
  }
  // fl_wheel_load
  // fr_wheel_load
  // rl_wheel_load
  // rr_wheel_load
  return true;
}

void
race_msgs__msg__WheelStrainGaugeReport__fini(race_msgs__msg__WheelStrainGaugeReport * msg)
{
  if (!msg) {
    return;
  }
  // stamp
  builtin_interfaces__msg__Time__fini(&msg->stamp);
  // fl_wheel_load
  // fr_wheel_load
  // rl_wheel_load
  // rr_wheel_load
}

bool
race_msgs__msg__WheelStrainGaugeReport__are_equal(const race_msgs__msg__WheelStrainGaugeReport * lhs, const race_msgs__msg__WheelStrainGaugeReport * rhs)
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
  // fl_wheel_load
  if (lhs->fl_wheel_load != rhs->fl_wheel_load) {
    return false;
  }
  // fr_wheel_load
  if (lhs->fr_wheel_load != rhs->fr_wheel_load) {
    return false;
  }
  // rl_wheel_load
  if (lhs->rl_wheel_load != rhs->rl_wheel_load) {
    return false;
  }
  // rr_wheel_load
  if (lhs->rr_wheel_load != rhs->rr_wheel_load) {
    return false;
  }
  return true;
}

bool
race_msgs__msg__WheelStrainGaugeReport__copy(
  const race_msgs__msg__WheelStrainGaugeReport * input,
  race_msgs__msg__WheelStrainGaugeReport * output)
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
  // fl_wheel_load
  output->fl_wheel_load = input->fl_wheel_load;
  // fr_wheel_load
  output->fr_wheel_load = input->fr_wheel_load;
  // rl_wheel_load
  output->rl_wheel_load = input->rl_wheel_load;
  // rr_wheel_load
  output->rr_wheel_load = input->rr_wheel_load;
  return true;
}

race_msgs__msg__WheelStrainGaugeReport *
race_msgs__msg__WheelStrainGaugeReport__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__WheelStrainGaugeReport * msg = (race_msgs__msg__WheelStrainGaugeReport *)allocator.allocate(sizeof(race_msgs__msg__WheelStrainGaugeReport), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(race_msgs__msg__WheelStrainGaugeReport));
  bool success = race_msgs__msg__WheelStrainGaugeReport__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
race_msgs__msg__WheelStrainGaugeReport__destroy(race_msgs__msg__WheelStrainGaugeReport * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    race_msgs__msg__WheelStrainGaugeReport__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
race_msgs__msg__WheelStrainGaugeReport__Sequence__init(race_msgs__msg__WheelStrainGaugeReport__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__WheelStrainGaugeReport * data = NULL;

  if (size) {
    data = (race_msgs__msg__WheelStrainGaugeReport *)allocator.zero_allocate(size, sizeof(race_msgs__msg__WheelStrainGaugeReport), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = race_msgs__msg__WheelStrainGaugeReport__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        race_msgs__msg__WheelStrainGaugeReport__fini(&data[i - 1]);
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
race_msgs__msg__WheelStrainGaugeReport__Sequence__fini(race_msgs__msg__WheelStrainGaugeReport__Sequence * array)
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
      race_msgs__msg__WheelStrainGaugeReport__fini(&array->data[i]);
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

race_msgs__msg__WheelStrainGaugeReport__Sequence *
race_msgs__msg__WheelStrainGaugeReport__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__WheelStrainGaugeReport__Sequence * array = (race_msgs__msg__WheelStrainGaugeReport__Sequence *)allocator.allocate(sizeof(race_msgs__msg__WheelStrainGaugeReport__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = race_msgs__msg__WheelStrainGaugeReport__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
race_msgs__msg__WheelStrainGaugeReport__Sequence__destroy(race_msgs__msg__WheelStrainGaugeReport__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    race_msgs__msg__WheelStrainGaugeReport__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
race_msgs__msg__WheelStrainGaugeReport__Sequence__are_equal(const race_msgs__msg__WheelStrainGaugeReport__Sequence * lhs, const race_msgs__msg__WheelStrainGaugeReport__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!race_msgs__msg__WheelStrainGaugeReport__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
race_msgs__msg__WheelStrainGaugeReport__Sequence__copy(
  const race_msgs__msg__WheelStrainGaugeReport__Sequence * input,
  race_msgs__msg__WheelStrainGaugeReport__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(race_msgs__msg__WheelStrainGaugeReport);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    race_msgs__msg__WheelStrainGaugeReport * data =
      (race_msgs__msg__WheelStrainGaugeReport *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!race_msgs__msg__WheelStrainGaugeReport__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          race_msgs__msg__WheelStrainGaugeReport__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!race_msgs__msg__WheelStrainGaugeReport__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
