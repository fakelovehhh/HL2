// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from race_msgs:msg/EngineReport.idl
// generated code does not contain a copyright notice
#include "race_msgs/msg/detail/engine_report__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `stamp`
#include "builtin_interfaces/msg/detail/time__functions.h"

bool
race_msgs__msg__EngineReport__init(race_msgs__msg__EngineReport * msg)
{
  if (!msg) {
    return false;
  }
  // stamp
  if (!builtin_interfaces__msg__Time__init(&msg->stamp)) {
    race_msgs__msg__EngineReport__fini(msg);
    return false;
  }
  // engine_on_status
  // engine_run_switch_status
  // throttle_position
  // current_gear
  // engine_rpm
  // vehicle_speed_kmph
  // gear_shift_status
  // fuel_used
  // torque_at_wheels
  return true;
}

void
race_msgs__msg__EngineReport__fini(race_msgs__msg__EngineReport * msg)
{
  if (!msg) {
    return;
  }
  // stamp
  builtin_interfaces__msg__Time__fini(&msg->stamp);
  // engine_on_status
  // engine_run_switch_status
  // throttle_position
  // current_gear
  // engine_rpm
  // vehicle_speed_kmph
  // gear_shift_status
  // fuel_used
  // torque_at_wheels
}

bool
race_msgs__msg__EngineReport__are_equal(const race_msgs__msg__EngineReport * lhs, const race_msgs__msg__EngineReport * rhs)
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
  // engine_on_status
  if (lhs->engine_on_status != rhs->engine_on_status) {
    return false;
  }
  // engine_run_switch_status
  if (lhs->engine_run_switch_status != rhs->engine_run_switch_status) {
    return false;
  }
  // throttle_position
  if (lhs->throttle_position != rhs->throttle_position) {
    return false;
  }
  // current_gear
  if (lhs->current_gear != rhs->current_gear) {
    return false;
  }
  // engine_rpm
  if (lhs->engine_rpm != rhs->engine_rpm) {
    return false;
  }
  // vehicle_speed_kmph
  if (lhs->vehicle_speed_kmph != rhs->vehicle_speed_kmph) {
    return false;
  }
  // gear_shift_status
  if (lhs->gear_shift_status != rhs->gear_shift_status) {
    return false;
  }
  // fuel_used
  if (lhs->fuel_used != rhs->fuel_used) {
    return false;
  }
  // torque_at_wheels
  if (lhs->torque_at_wheels != rhs->torque_at_wheels) {
    return false;
  }
  return true;
}

bool
race_msgs__msg__EngineReport__copy(
  const race_msgs__msg__EngineReport * input,
  race_msgs__msg__EngineReport * output)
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
  // engine_on_status
  output->engine_on_status = input->engine_on_status;
  // engine_run_switch_status
  output->engine_run_switch_status = input->engine_run_switch_status;
  // throttle_position
  output->throttle_position = input->throttle_position;
  // current_gear
  output->current_gear = input->current_gear;
  // engine_rpm
  output->engine_rpm = input->engine_rpm;
  // vehicle_speed_kmph
  output->vehicle_speed_kmph = input->vehicle_speed_kmph;
  // gear_shift_status
  output->gear_shift_status = input->gear_shift_status;
  // fuel_used
  output->fuel_used = input->fuel_used;
  // torque_at_wheels
  output->torque_at_wheels = input->torque_at_wheels;
  return true;
}

race_msgs__msg__EngineReport *
race_msgs__msg__EngineReport__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__EngineReport * msg = (race_msgs__msg__EngineReport *)allocator.allocate(sizeof(race_msgs__msg__EngineReport), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(race_msgs__msg__EngineReport));
  bool success = race_msgs__msg__EngineReport__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
race_msgs__msg__EngineReport__destroy(race_msgs__msg__EngineReport * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    race_msgs__msg__EngineReport__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
race_msgs__msg__EngineReport__Sequence__init(race_msgs__msg__EngineReport__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__EngineReport * data = NULL;

  if (size) {
    data = (race_msgs__msg__EngineReport *)allocator.zero_allocate(size, sizeof(race_msgs__msg__EngineReport), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = race_msgs__msg__EngineReport__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        race_msgs__msg__EngineReport__fini(&data[i - 1]);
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
race_msgs__msg__EngineReport__Sequence__fini(race_msgs__msg__EngineReport__Sequence * array)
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
      race_msgs__msg__EngineReport__fini(&array->data[i]);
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

race_msgs__msg__EngineReport__Sequence *
race_msgs__msg__EngineReport__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__EngineReport__Sequence * array = (race_msgs__msg__EngineReport__Sequence *)allocator.allocate(sizeof(race_msgs__msg__EngineReport__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = race_msgs__msg__EngineReport__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
race_msgs__msg__EngineReport__Sequence__destroy(race_msgs__msg__EngineReport__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    race_msgs__msg__EngineReport__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
race_msgs__msg__EngineReport__Sequence__are_equal(const race_msgs__msg__EngineReport__Sequence * lhs, const race_msgs__msg__EngineReport__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!race_msgs__msg__EngineReport__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
race_msgs__msg__EngineReport__Sequence__copy(
  const race_msgs__msg__EngineReport__Sequence * input,
  race_msgs__msg__EngineReport__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(race_msgs__msg__EngineReport);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    race_msgs__msg__EngineReport * data =
      (race_msgs__msg__EngineReport *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!race_msgs__msg__EngineReport__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          race_msgs__msg__EngineReport__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!race_msgs__msg__EngineReport__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
