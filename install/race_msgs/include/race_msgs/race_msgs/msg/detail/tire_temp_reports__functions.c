// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from race_msgs:msg/TireTempReports.idl
// generated code does not contain a copyright notice
#include "race_msgs/msg/detail/tire_temp_reports__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `stamp`
#include "builtin_interfaces/msg/detail/time__functions.h"
// Member `tire_temp_rpt_01`
// Member `tire_temp_rpt_02`
// Member `tire_temp_rpt_03`
// Member `tire_temp_rpt_04`
#include "race_msgs/msg/detail/tire_temp_report__functions.h"

bool
race_msgs__msg__TireTempReports__init(race_msgs__msg__TireTempReports * msg)
{
  if (!msg) {
    return false;
  }
  // stamp
  if (!builtin_interfaces__msg__Time__init(&msg->stamp)) {
    race_msgs__msg__TireTempReports__fini(msg);
    return false;
  }
  // tire_temp_rpt_01
  if (!race_msgs__msg__TireTempReport__init(&msg->tire_temp_rpt_01)) {
    race_msgs__msg__TireTempReports__fini(msg);
    return false;
  }
  // tire_temp_rpt_02
  if (!race_msgs__msg__TireTempReport__init(&msg->tire_temp_rpt_02)) {
    race_msgs__msg__TireTempReports__fini(msg);
    return false;
  }
  // tire_temp_rpt_03
  if (!race_msgs__msg__TireTempReport__init(&msg->tire_temp_rpt_03)) {
    race_msgs__msg__TireTempReports__fini(msg);
    return false;
  }
  // tire_temp_rpt_04
  if (!race_msgs__msg__TireTempReport__init(&msg->tire_temp_rpt_04)) {
    race_msgs__msg__TireTempReports__fini(msg);
    return false;
  }
  return true;
}

void
race_msgs__msg__TireTempReports__fini(race_msgs__msg__TireTempReports * msg)
{
  if (!msg) {
    return;
  }
  // stamp
  builtin_interfaces__msg__Time__fini(&msg->stamp);
  // tire_temp_rpt_01
  race_msgs__msg__TireTempReport__fini(&msg->tire_temp_rpt_01);
  // tire_temp_rpt_02
  race_msgs__msg__TireTempReport__fini(&msg->tire_temp_rpt_02);
  // tire_temp_rpt_03
  race_msgs__msg__TireTempReport__fini(&msg->tire_temp_rpt_03);
  // tire_temp_rpt_04
  race_msgs__msg__TireTempReport__fini(&msg->tire_temp_rpt_04);
}

bool
race_msgs__msg__TireTempReports__are_equal(const race_msgs__msg__TireTempReports * lhs, const race_msgs__msg__TireTempReports * rhs)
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
  // tire_temp_rpt_01
  if (!race_msgs__msg__TireTempReport__are_equal(
      &(lhs->tire_temp_rpt_01), &(rhs->tire_temp_rpt_01)))
  {
    return false;
  }
  // tire_temp_rpt_02
  if (!race_msgs__msg__TireTempReport__are_equal(
      &(lhs->tire_temp_rpt_02), &(rhs->tire_temp_rpt_02)))
  {
    return false;
  }
  // tire_temp_rpt_03
  if (!race_msgs__msg__TireTempReport__are_equal(
      &(lhs->tire_temp_rpt_03), &(rhs->tire_temp_rpt_03)))
  {
    return false;
  }
  // tire_temp_rpt_04
  if (!race_msgs__msg__TireTempReport__are_equal(
      &(lhs->tire_temp_rpt_04), &(rhs->tire_temp_rpt_04)))
  {
    return false;
  }
  return true;
}

bool
race_msgs__msg__TireTempReports__copy(
  const race_msgs__msg__TireTempReports * input,
  race_msgs__msg__TireTempReports * output)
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
  // tire_temp_rpt_01
  if (!race_msgs__msg__TireTempReport__copy(
      &(input->tire_temp_rpt_01), &(output->tire_temp_rpt_01)))
  {
    return false;
  }
  // tire_temp_rpt_02
  if (!race_msgs__msg__TireTempReport__copy(
      &(input->tire_temp_rpt_02), &(output->tire_temp_rpt_02)))
  {
    return false;
  }
  // tire_temp_rpt_03
  if (!race_msgs__msg__TireTempReport__copy(
      &(input->tire_temp_rpt_03), &(output->tire_temp_rpt_03)))
  {
    return false;
  }
  // tire_temp_rpt_04
  if (!race_msgs__msg__TireTempReport__copy(
      &(input->tire_temp_rpt_04), &(output->tire_temp_rpt_04)))
  {
    return false;
  }
  return true;
}

race_msgs__msg__TireTempReports *
race_msgs__msg__TireTempReports__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__TireTempReports * msg = (race_msgs__msg__TireTempReports *)allocator.allocate(sizeof(race_msgs__msg__TireTempReports), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(race_msgs__msg__TireTempReports));
  bool success = race_msgs__msg__TireTempReports__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
race_msgs__msg__TireTempReports__destroy(race_msgs__msg__TireTempReports * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    race_msgs__msg__TireTempReports__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
race_msgs__msg__TireTempReports__Sequence__init(race_msgs__msg__TireTempReports__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__TireTempReports * data = NULL;

  if (size) {
    data = (race_msgs__msg__TireTempReports *)allocator.zero_allocate(size, sizeof(race_msgs__msg__TireTempReports), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = race_msgs__msg__TireTempReports__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        race_msgs__msg__TireTempReports__fini(&data[i - 1]);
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
race_msgs__msg__TireTempReports__Sequence__fini(race_msgs__msg__TireTempReports__Sequence * array)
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
      race_msgs__msg__TireTempReports__fini(&array->data[i]);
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

race_msgs__msg__TireTempReports__Sequence *
race_msgs__msg__TireTempReports__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__TireTempReports__Sequence * array = (race_msgs__msg__TireTempReports__Sequence *)allocator.allocate(sizeof(race_msgs__msg__TireTempReports__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = race_msgs__msg__TireTempReports__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
race_msgs__msg__TireTempReports__Sequence__destroy(race_msgs__msg__TireTempReports__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    race_msgs__msg__TireTempReports__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
race_msgs__msg__TireTempReports__Sequence__are_equal(const race_msgs__msg__TireTempReports__Sequence * lhs, const race_msgs__msg__TireTempReports__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!race_msgs__msg__TireTempReports__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
race_msgs__msg__TireTempReports__Sequence__copy(
  const race_msgs__msg__TireTempReports__Sequence * input,
  race_msgs__msg__TireTempReports__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(race_msgs__msg__TireTempReports);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    race_msgs__msg__TireTempReports * data =
      (race_msgs__msg__TireTempReports *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!race_msgs__msg__TireTempReports__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          race_msgs__msg__TireTempReports__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!race_msgs__msg__TireTempReports__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
