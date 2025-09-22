// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from race_msgs:msg/VehicleManualControlCommand.idl
// generated code does not contain a copyright notice
#include "race_msgs/msg/detail/vehicle_manual_control_command__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "race_msgs/msg/detail/race_control_header__functions.h"
// Member `vehicle_control_command`
#include "race_msgs/msg/detail/vehicle_control_command__functions.h"

bool
race_msgs__msg__VehicleManualControlCommand__init(race_msgs__msg__VehicleManualControlCommand * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!race_msgs__msg__RaceControlHeader__init(&msg->header)) {
    race_msgs__msg__VehicleManualControlCommand__fini(msg);
    return false;
  }
  // use_manual_cmd
  // limit_auto_throttle
  // take_control
  // vehicle_control_command
  if (!race_msgs__msg__VehicleControlCommand__init(&msg->vehicle_control_command)) {
    race_msgs__msg__VehicleManualControlCommand__fini(msg);
    return false;
  }
  return true;
}

void
race_msgs__msg__VehicleManualControlCommand__fini(race_msgs__msg__VehicleManualControlCommand * msg)
{
  if (!msg) {
    return;
  }
  // header
  race_msgs__msg__RaceControlHeader__fini(&msg->header);
  // use_manual_cmd
  // limit_auto_throttle
  // take_control
  // vehicle_control_command
  race_msgs__msg__VehicleControlCommand__fini(&msg->vehicle_control_command);
}

bool
race_msgs__msg__VehicleManualControlCommand__are_equal(const race_msgs__msg__VehicleManualControlCommand * lhs, const race_msgs__msg__VehicleManualControlCommand * rhs)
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
  // use_manual_cmd
  if (lhs->use_manual_cmd != rhs->use_manual_cmd) {
    return false;
  }
  // limit_auto_throttle
  if (lhs->limit_auto_throttle != rhs->limit_auto_throttle) {
    return false;
  }
  // take_control
  if (lhs->take_control != rhs->take_control) {
    return false;
  }
  // vehicle_control_command
  if (!race_msgs__msg__VehicleControlCommand__are_equal(
      &(lhs->vehicle_control_command), &(rhs->vehicle_control_command)))
  {
    return false;
  }
  return true;
}

bool
race_msgs__msg__VehicleManualControlCommand__copy(
  const race_msgs__msg__VehicleManualControlCommand * input,
  race_msgs__msg__VehicleManualControlCommand * output)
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
  // use_manual_cmd
  output->use_manual_cmd = input->use_manual_cmd;
  // limit_auto_throttle
  output->limit_auto_throttle = input->limit_auto_throttle;
  // take_control
  output->take_control = input->take_control;
  // vehicle_control_command
  if (!race_msgs__msg__VehicleControlCommand__copy(
      &(input->vehicle_control_command), &(output->vehicle_control_command)))
  {
    return false;
  }
  return true;
}

race_msgs__msg__VehicleManualControlCommand *
race_msgs__msg__VehicleManualControlCommand__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__VehicleManualControlCommand * msg = (race_msgs__msg__VehicleManualControlCommand *)allocator.allocate(sizeof(race_msgs__msg__VehicleManualControlCommand), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(race_msgs__msg__VehicleManualControlCommand));
  bool success = race_msgs__msg__VehicleManualControlCommand__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
race_msgs__msg__VehicleManualControlCommand__destroy(race_msgs__msg__VehicleManualControlCommand * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    race_msgs__msg__VehicleManualControlCommand__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
race_msgs__msg__VehicleManualControlCommand__Sequence__init(race_msgs__msg__VehicleManualControlCommand__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__VehicleManualControlCommand * data = NULL;

  if (size) {
    data = (race_msgs__msg__VehicleManualControlCommand *)allocator.zero_allocate(size, sizeof(race_msgs__msg__VehicleManualControlCommand), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = race_msgs__msg__VehicleManualControlCommand__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        race_msgs__msg__VehicleManualControlCommand__fini(&data[i - 1]);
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
race_msgs__msg__VehicleManualControlCommand__Sequence__fini(race_msgs__msg__VehicleManualControlCommand__Sequence * array)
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
      race_msgs__msg__VehicleManualControlCommand__fini(&array->data[i]);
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

race_msgs__msg__VehicleManualControlCommand__Sequence *
race_msgs__msg__VehicleManualControlCommand__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__VehicleManualControlCommand__Sequence * array = (race_msgs__msg__VehicleManualControlCommand__Sequence *)allocator.allocate(sizeof(race_msgs__msg__VehicleManualControlCommand__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = race_msgs__msg__VehicleManualControlCommand__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
race_msgs__msg__VehicleManualControlCommand__Sequence__destroy(race_msgs__msg__VehicleManualControlCommand__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    race_msgs__msg__VehicleManualControlCommand__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
race_msgs__msg__VehicleManualControlCommand__Sequence__are_equal(const race_msgs__msg__VehicleManualControlCommand__Sequence * lhs, const race_msgs__msg__VehicleManualControlCommand__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!race_msgs__msg__VehicleManualControlCommand__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
race_msgs__msg__VehicleManualControlCommand__Sequence__copy(
  const race_msgs__msg__VehicleManualControlCommand__Sequence * input,
  race_msgs__msg__VehicleManualControlCommand__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(race_msgs__msg__VehicleManualControlCommand);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    race_msgs__msg__VehicleManualControlCommand * data =
      (race_msgs__msg__VehicleManualControlCommand *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!race_msgs__msg__VehicleManualControlCommand__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          race_msgs__msg__VehicleManualControlCommand__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!race_msgs__msg__VehicleManualControlCommand__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
