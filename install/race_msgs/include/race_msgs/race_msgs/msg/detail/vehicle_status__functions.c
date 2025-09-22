// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from race_msgs:msg/VehicleStatus.idl
// generated code does not contain a copyright notice
#include "race_msgs/msg/detail/vehicle_status__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "race_msgs/msg/detail/race_control_header__functions.h"

bool
race_msgs__msg__VehicleStatus__init(race_msgs__msg__VehicleStatus * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!race_msgs__msg__RaceControlHeader__init(&msg->header)) {
    race_msgs__msg__VehicleStatus__fini(msg);
    return false;
  }
  // flags_received
  // flags_met
  // position_command_progress
  // location
  // ct_state
  // sys_state
  return true;
}

void
race_msgs__msg__VehicleStatus__fini(race_msgs__msg__VehicleStatus * msg)
{
  if (!msg) {
    return;
  }
  // header
  race_msgs__msg__RaceControlHeader__fini(&msg->header);
  // flags_received
  // flags_met
  // position_command_progress
  // location
  // ct_state
  // sys_state
}

bool
race_msgs__msg__VehicleStatus__are_equal(const race_msgs__msg__VehicleStatus * lhs, const race_msgs__msg__VehicleStatus * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // header
  if (!race_msgs__msg__RaceControlHeader__are_equal(
      &(lhs->header), &(rhs->header)))
  {
    return false;
  }
  // flags_received
  if (lhs->flags_received != rhs->flags_received) {
    return false;
  }
  // flags_met
  if (lhs->flags_met != rhs->flags_met) {
    return false;
  }
  // position_command_progress
  if (lhs->position_command_progress != rhs->position_command_progress) {
    return false;
  }
  // location
  if (lhs->location != rhs->location) {
    return false;
  }
  // ct_state
  if (lhs->ct_state != rhs->ct_state) {
    return false;
  }
  // sys_state
  if (lhs->sys_state != rhs->sys_state) {
    return false;
  }
  return true;
}

bool
race_msgs__msg__VehicleStatus__copy(
  const race_msgs__msg__VehicleStatus * input,
  race_msgs__msg__VehicleStatus * output)
{
  if (!input || !output) {
    return false;
  }
  // header
  if (!race_msgs__msg__RaceControlHeader__copy(
      &(input->header), &(output->header)))
  {
    return false;
  }
  // flags_received
  output->flags_received = input->flags_received;
  // flags_met
  output->flags_met = input->flags_met;
  // position_command_progress
  output->position_command_progress = input->position_command_progress;
  // location
  output->location = input->location;
  // ct_state
  output->ct_state = input->ct_state;
  // sys_state
  output->sys_state = input->sys_state;
  return true;
}

race_msgs__msg__VehicleStatus *
race_msgs__msg__VehicleStatus__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__VehicleStatus * msg = (race_msgs__msg__VehicleStatus *)allocator.allocate(sizeof(race_msgs__msg__VehicleStatus), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(race_msgs__msg__VehicleStatus));
  bool success = race_msgs__msg__VehicleStatus__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
race_msgs__msg__VehicleStatus__destroy(race_msgs__msg__VehicleStatus * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    race_msgs__msg__VehicleStatus__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
race_msgs__msg__VehicleStatus__Sequence__init(race_msgs__msg__VehicleStatus__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__VehicleStatus * data = NULL;

  if (size) {
    data = (race_msgs__msg__VehicleStatus *)allocator.zero_allocate(size, sizeof(race_msgs__msg__VehicleStatus), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = race_msgs__msg__VehicleStatus__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        race_msgs__msg__VehicleStatus__fini(&data[i - 1]);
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
race_msgs__msg__VehicleStatus__Sequence__fini(race_msgs__msg__VehicleStatus__Sequence * array)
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
      race_msgs__msg__VehicleStatus__fini(&array->data[i]);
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

race_msgs__msg__VehicleStatus__Sequence *
race_msgs__msg__VehicleStatus__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__VehicleStatus__Sequence * array = (race_msgs__msg__VehicleStatus__Sequence *)allocator.allocate(sizeof(race_msgs__msg__VehicleStatus__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = race_msgs__msg__VehicleStatus__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
race_msgs__msg__VehicleStatus__Sequence__destroy(race_msgs__msg__VehicleStatus__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    race_msgs__msg__VehicleStatus__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
race_msgs__msg__VehicleStatus__Sequence__are_equal(const race_msgs__msg__VehicleStatus__Sequence * lhs, const race_msgs__msg__VehicleStatus__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!race_msgs__msg__VehicleStatus__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
race_msgs__msg__VehicleStatus__Sequence__copy(
  const race_msgs__msg__VehicleStatus__Sequence * input,
  race_msgs__msg__VehicleStatus__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(race_msgs__msg__VehicleStatus);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    race_msgs__msg__VehicleStatus * data =
      (race_msgs__msg__VehicleStatus *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!race_msgs__msg__VehicleStatus__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          race_msgs__msg__VehicleStatus__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!race_msgs__msg__VehicleStatus__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
