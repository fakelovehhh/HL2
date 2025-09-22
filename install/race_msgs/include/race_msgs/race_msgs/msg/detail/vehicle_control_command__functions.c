// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from race_msgs:msg/VehicleControlCommand.idl
// generated code does not contain a copyright notice
#include "race_msgs/msg/detail/vehicle_control_command__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `stamp`
#include "builtin_interfaces/msg/detail/time__functions.h"

bool
race_msgs__msg__VehicleControlCommand__init(race_msgs__msg__VehicleControlCommand * msg)
{
  if (!msg) {
    return false;
  }
  // stamp
  if (!builtin_interfaces__msg__Time__init(&msg->stamp)) {
    race_msgs__msg__VehicleControlCommand__fini(msg);
    return false;
  }
  // accelerator_cmd
  // brake_cmd
  // steering_cmd
  // speed_cmd
  // lon_control_type
  msg->lon_control_type = 0;
  // gear_cmd
  // emergency_stop_cmd
  // push2pass_cmd
  return true;
}

void
race_msgs__msg__VehicleControlCommand__fini(race_msgs__msg__VehicleControlCommand * msg)
{
  if (!msg) {
    return;
  }
  // stamp
  builtin_interfaces__msg__Time__fini(&msg->stamp);
  // accelerator_cmd
  // brake_cmd
  // steering_cmd
  // speed_cmd
  // lon_control_type
  // gear_cmd
  // emergency_stop_cmd
  // push2pass_cmd
}

bool
race_msgs__msg__VehicleControlCommand__are_equal(const race_msgs__msg__VehicleControlCommand * lhs, const race_msgs__msg__VehicleControlCommand * rhs)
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
  // accelerator_cmd
  if (lhs->accelerator_cmd != rhs->accelerator_cmd) {
    return false;
  }
  // brake_cmd
  if (lhs->brake_cmd != rhs->brake_cmd) {
    return false;
  }
  // steering_cmd
  if (lhs->steering_cmd != rhs->steering_cmd) {
    return false;
  }
  // speed_cmd
  if (lhs->speed_cmd != rhs->speed_cmd) {
    return false;
  }
  // lon_control_type
  if (lhs->lon_control_type != rhs->lon_control_type) {
    return false;
  }
  // gear_cmd
  if (lhs->gear_cmd != rhs->gear_cmd) {
    return false;
  }
  // emergency_stop_cmd
  if (lhs->emergency_stop_cmd != rhs->emergency_stop_cmd) {
    return false;
  }
  // push2pass_cmd
  if (lhs->push2pass_cmd != rhs->push2pass_cmd) {
    return false;
  }
  return true;
}

bool
race_msgs__msg__VehicleControlCommand__copy(
  const race_msgs__msg__VehicleControlCommand * input,
  race_msgs__msg__VehicleControlCommand * output)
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
  // accelerator_cmd
  output->accelerator_cmd = input->accelerator_cmd;
  // brake_cmd
  output->brake_cmd = input->brake_cmd;
  // steering_cmd
  output->steering_cmd = input->steering_cmd;
  // speed_cmd
  output->speed_cmd = input->speed_cmd;
  // lon_control_type
  output->lon_control_type = input->lon_control_type;
  // gear_cmd
  output->gear_cmd = input->gear_cmd;
  // emergency_stop_cmd
  output->emergency_stop_cmd = input->emergency_stop_cmd;
  // push2pass_cmd
  output->push2pass_cmd = input->push2pass_cmd;
  return true;
}

race_msgs__msg__VehicleControlCommand *
race_msgs__msg__VehicleControlCommand__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__VehicleControlCommand * msg = (race_msgs__msg__VehicleControlCommand *)allocator.allocate(sizeof(race_msgs__msg__VehicleControlCommand), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(race_msgs__msg__VehicleControlCommand));
  bool success = race_msgs__msg__VehicleControlCommand__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
race_msgs__msg__VehicleControlCommand__destroy(race_msgs__msg__VehicleControlCommand * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    race_msgs__msg__VehicleControlCommand__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
race_msgs__msg__VehicleControlCommand__Sequence__init(race_msgs__msg__VehicleControlCommand__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__VehicleControlCommand * data = NULL;

  if (size) {
    data = (race_msgs__msg__VehicleControlCommand *)allocator.zero_allocate(size, sizeof(race_msgs__msg__VehicleControlCommand), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = race_msgs__msg__VehicleControlCommand__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        race_msgs__msg__VehicleControlCommand__fini(&data[i - 1]);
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
race_msgs__msg__VehicleControlCommand__Sequence__fini(race_msgs__msg__VehicleControlCommand__Sequence * array)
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
      race_msgs__msg__VehicleControlCommand__fini(&array->data[i]);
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

race_msgs__msg__VehicleControlCommand__Sequence *
race_msgs__msg__VehicleControlCommand__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__VehicleControlCommand__Sequence * array = (race_msgs__msg__VehicleControlCommand__Sequence *)allocator.allocate(sizeof(race_msgs__msg__VehicleControlCommand__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = race_msgs__msg__VehicleControlCommand__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
race_msgs__msg__VehicleControlCommand__Sequence__destroy(race_msgs__msg__VehicleControlCommand__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    race_msgs__msg__VehicleControlCommand__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
race_msgs__msg__VehicleControlCommand__Sequence__are_equal(const race_msgs__msg__VehicleControlCommand__Sequence * lhs, const race_msgs__msg__VehicleControlCommand__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!race_msgs__msg__VehicleControlCommand__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
race_msgs__msg__VehicleControlCommand__Sequence__copy(
  const race_msgs__msg__VehicleControlCommand__Sequence * input,
  race_msgs__msg__VehicleControlCommand__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(race_msgs__msg__VehicleControlCommand);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    race_msgs__msg__VehicleControlCommand * data =
      (race_msgs__msg__VehicleControlCommand *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!race_msgs__msg__VehicleControlCommand__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          race_msgs__msg__VehicleControlCommand__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!race_msgs__msg__VehicleControlCommand__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
