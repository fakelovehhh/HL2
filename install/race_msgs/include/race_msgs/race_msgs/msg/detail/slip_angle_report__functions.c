// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from race_msgs:msg/SlipAngleReport.idl
// generated code does not contain a copyright notice
#include "race_msgs/msg/detail/slip_angle_report__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `stamp`
#include "builtin_interfaces/msg/detail/time__functions.h"

bool
race_msgs__msg__SlipAngleReport__init(race_msgs__msg__SlipAngleReport * msg)
{
  if (!msg) {
    return false;
  }
  // stamp
  if (!builtin_interfaces__msg__Time__init(&msg->stamp)) {
    race_msgs__msg__SlipAngleReport__fini(msg);
    return false;
  }
  // vel
  // dist
  // angle
  // velx
  // vely
  return true;
}

void
race_msgs__msg__SlipAngleReport__fini(race_msgs__msg__SlipAngleReport * msg)
{
  if (!msg) {
    return;
  }
  // stamp
  builtin_interfaces__msg__Time__fini(&msg->stamp);
  // vel
  // dist
  // angle
  // velx
  // vely
}

bool
race_msgs__msg__SlipAngleReport__are_equal(const race_msgs__msg__SlipAngleReport * lhs, const race_msgs__msg__SlipAngleReport * rhs)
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
  // vel
  if (lhs->vel != rhs->vel) {
    return false;
  }
  // dist
  if (lhs->dist != rhs->dist) {
    return false;
  }
  // angle
  if (lhs->angle != rhs->angle) {
    return false;
  }
  // velx
  if (lhs->velx != rhs->velx) {
    return false;
  }
  // vely
  if (lhs->vely != rhs->vely) {
    return false;
  }
  return true;
}

bool
race_msgs__msg__SlipAngleReport__copy(
  const race_msgs__msg__SlipAngleReport * input,
  race_msgs__msg__SlipAngleReport * output)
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
  // vel
  output->vel = input->vel;
  // dist
  output->dist = input->dist;
  // angle
  output->angle = input->angle;
  // velx
  output->velx = input->velx;
  // vely
  output->vely = input->vely;
  return true;
}

race_msgs__msg__SlipAngleReport *
race_msgs__msg__SlipAngleReport__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__SlipAngleReport * msg = (race_msgs__msg__SlipAngleReport *)allocator.allocate(sizeof(race_msgs__msg__SlipAngleReport), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(race_msgs__msg__SlipAngleReport));
  bool success = race_msgs__msg__SlipAngleReport__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
race_msgs__msg__SlipAngleReport__destroy(race_msgs__msg__SlipAngleReport * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    race_msgs__msg__SlipAngleReport__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
race_msgs__msg__SlipAngleReport__Sequence__init(race_msgs__msg__SlipAngleReport__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__SlipAngleReport * data = NULL;

  if (size) {
    data = (race_msgs__msg__SlipAngleReport *)allocator.zero_allocate(size, sizeof(race_msgs__msg__SlipAngleReport), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = race_msgs__msg__SlipAngleReport__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        race_msgs__msg__SlipAngleReport__fini(&data[i - 1]);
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
race_msgs__msg__SlipAngleReport__Sequence__fini(race_msgs__msg__SlipAngleReport__Sequence * array)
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
      race_msgs__msg__SlipAngleReport__fini(&array->data[i]);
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

race_msgs__msg__SlipAngleReport__Sequence *
race_msgs__msg__SlipAngleReport__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__SlipAngleReport__Sequence * array = (race_msgs__msg__SlipAngleReport__Sequence *)allocator.allocate(sizeof(race_msgs__msg__SlipAngleReport__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = race_msgs__msg__SlipAngleReport__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
race_msgs__msg__SlipAngleReport__Sequence__destroy(race_msgs__msg__SlipAngleReport__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    race_msgs__msg__SlipAngleReport__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
race_msgs__msg__SlipAngleReport__Sequence__are_equal(const race_msgs__msg__SlipAngleReport__Sequence * lhs, const race_msgs__msg__SlipAngleReport__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!race_msgs__msg__SlipAngleReport__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
race_msgs__msg__SlipAngleReport__Sequence__copy(
  const race_msgs__msg__SlipAngleReport__Sequence * input,
  race_msgs__msg__SlipAngleReport__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(race_msgs__msg__SlipAngleReport);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    race_msgs__msg__SlipAngleReport * data =
      (race_msgs__msg__SlipAngleReport *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!race_msgs__msg__SlipAngleReport__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          race_msgs__msg__SlipAngleReport__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!race_msgs__msg__SlipAngleReport__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
