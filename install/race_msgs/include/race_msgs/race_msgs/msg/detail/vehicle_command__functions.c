// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from race_msgs:msg/VehicleCommand.idl
// generated code does not contain a copyright notice
#include "race_msgs/msg/detail/vehicle_command__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "race_msgs/msg/detail/race_control_header__functions.h"

bool
race_msgs__msg__VehicleCommand__init(race_msgs__msg__VehicleCommand * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!race_msgs__msg__RaceControlHeader__init(&msg->header)) {
    race_msgs__msg__VehicleCommand__fini(msg);
    return false;
  }
  // flags
  // position_command
  // track_position
  // laps
  // laps_fraction
  // round_target_speed
  return true;
}

void
race_msgs__msg__VehicleCommand__fini(race_msgs__msg__VehicleCommand * msg)
{
  if (!msg) {
    return;
  }
  // header
  race_msgs__msg__RaceControlHeader__fini(&msg->header);
  // flags
  // position_command
  // track_position
  // laps
  // laps_fraction
  // round_target_speed
}

bool
race_msgs__msg__VehicleCommand__are_equal(const race_msgs__msg__VehicleCommand * lhs, const race_msgs__msg__VehicleCommand * rhs)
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
  // flags
  if (lhs->flags != rhs->flags) {
    return false;
  }
  // position_command
  if (lhs->position_command != rhs->position_command) {
    return false;
  }
  // track_position
  if (lhs->track_position != rhs->track_position) {
    return false;
  }
  // laps
  if (lhs->laps != rhs->laps) {
    return false;
  }
  // laps_fraction
  if (lhs->laps_fraction != rhs->laps_fraction) {
    return false;
  }
  // round_target_speed
  if (lhs->round_target_speed != rhs->round_target_speed) {
    return false;
  }
  return true;
}

bool
race_msgs__msg__VehicleCommand__copy(
  const race_msgs__msg__VehicleCommand * input,
  race_msgs__msg__VehicleCommand * output)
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
  // flags
  output->flags = input->flags;
  // position_command
  output->position_command = input->position_command;
  // track_position
  output->track_position = input->track_position;
  // laps
  output->laps = input->laps;
  // laps_fraction
  output->laps_fraction = input->laps_fraction;
  // round_target_speed
  output->round_target_speed = input->round_target_speed;
  return true;
}

race_msgs__msg__VehicleCommand *
race_msgs__msg__VehicleCommand__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__VehicleCommand * msg = (race_msgs__msg__VehicleCommand *)allocator.allocate(sizeof(race_msgs__msg__VehicleCommand), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(race_msgs__msg__VehicleCommand));
  bool success = race_msgs__msg__VehicleCommand__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
race_msgs__msg__VehicleCommand__destroy(race_msgs__msg__VehicleCommand * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    race_msgs__msg__VehicleCommand__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
race_msgs__msg__VehicleCommand__Sequence__init(race_msgs__msg__VehicleCommand__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__VehicleCommand * data = NULL;

  if (size) {
    data = (race_msgs__msg__VehicleCommand *)allocator.zero_allocate(size, sizeof(race_msgs__msg__VehicleCommand), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = race_msgs__msg__VehicleCommand__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        race_msgs__msg__VehicleCommand__fini(&data[i - 1]);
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
race_msgs__msg__VehicleCommand__Sequence__fini(race_msgs__msg__VehicleCommand__Sequence * array)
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
      race_msgs__msg__VehicleCommand__fini(&array->data[i]);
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

race_msgs__msg__VehicleCommand__Sequence *
race_msgs__msg__VehicleCommand__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__VehicleCommand__Sequence * array = (race_msgs__msg__VehicleCommand__Sequence *)allocator.allocate(sizeof(race_msgs__msg__VehicleCommand__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = race_msgs__msg__VehicleCommand__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
race_msgs__msg__VehicleCommand__Sequence__destroy(race_msgs__msg__VehicleCommand__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    race_msgs__msg__VehicleCommand__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
race_msgs__msg__VehicleCommand__Sequence__are_equal(const race_msgs__msg__VehicleCommand__Sequence * lhs, const race_msgs__msg__VehicleCommand__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!race_msgs__msg__VehicleCommand__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
race_msgs__msg__VehicleCommand__Sequence__copy(
  const race_msgs__msg__VehicleCommand__Sequence * input,
  race_msgs__msg__VehicleCommand__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(race_msgs__msg__VehicleCommand);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    race_msgs__msg__VehicleCommand * data =
      (race_msgs__msg__VehicleCommand *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!race_msgs__msg__VehicleCommand__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          race_msgs__msg__VehicleCommand__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!race_msgs__msg__VehicleCommand__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
