// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from race_msgs:msg/TspTelemetry.idl
// generated code does not contain a copyright notice
#include "race_msgs/msg/detail/tsp_telemetry__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `tsp_name`
// Member `current_tsp_segment`
// Member `tsp_segment_names`
#include "rosidl_runtime_c/string_functions.h"
// Member `percentage_points`
// Member `speeds`
#include "rosidl_runtime_c/primitives_sequence_functions.h"

bool
race_msgs__msg__TspTelemetry__init(race_msgs__msg__TspTelemetry * msg)
{
  if (!msg) {
    return false;
  }
  // tsp_name
  if (!rosidl_runtime_c__String__init(&msg->tsp_name)) {
    race_msgs__msg__TspTelemetry__fini(msg);
    return false;
  }
  // enabled
  // current_tsp_segment
  if (!rosidl_runtime_c__String__init(&msg->current_tsp_segment)) {
    race_msgs__msg__TspTelemetry__fini(msg);
    return false;
  }
  // tsp_segment_names
  if (!rosidl_runtime_c__String__Sequence__init(&msg->tsp_segment_names, 0)) {
    race_msgs__msg__TspTelemetry__fini(msg);
    return false;
  }
  // percentage_points
  if (!rosidl_runtime_c__double__Sequence__init(&msg->percentage_points, 0)) {
    race_msgs__msg__TspTelemetry__fini(msg);
    return false;
  }
  // speeds
  if (!rosidl_runtime_c__double__Sequence__init(&msg->speeds, 0)) {
    race_msgs__msg__TspTelemetry__fini(msg);
    return false;
  }
  return true;
}

void
race_msgs__msg__TspTelemetry__fini(race_msgs__msg__TspTelemetry * msg)
{
  if (!msg) {
    return;
  }
  // tsp_name
  rosidl_runtime_c__String__fini(&msg->tsp_name);
  // enabled
  // current_tsp_segment
  rosidl_runtime_c__String__fini(&msg->current_tsp_segment);
  // tsp_segment_names
  rosidl_runtime_c__String__Sequence__fini(&msg->tsp_segment_names);
  // percentage_points
  rosidl_runtime_c__double__Sequence__fini(&msg->percentage_points);
  // speeds
  rosidl_runtime_c__double__Sequence__fini(&msg->speeds);
}

bool
race_msgs__msg__TspTelemetry__are_equal(const race_msgs__msg__TspTelemetry * lhs, const race_msgs__msg__TspTelemetry * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // tsp_name
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->tsp_name), &(rhs->tsp_name)))
  {
    return false;
  }
  // enabled
  if (lhs->enabled != rhs->enabled) {
    return false;
  }
  // current_tsp_segment
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->current_tsp_segment), &(rhs->current_tsp_segment)))
  {
    return false;
  }
  // tsp_segment_names
  if (!rosidl_runtime_c__String__Sequence__are_equal(
      &(lhs->tsp_segment_names), &(rhs->tsp_segment_names)))
  {
    return false;
  }
  // percentage_points
  if (!rosidl_runtime_c__double__Sequence__are_equal(
      &(lhs->percentage_points), &(rhs->percentage_points)))
  {
    return false;
  }
  // speeds
  if (!rosidl_runtime_c__double__Sequence__are_equal(
      &(lhs->speeds), &(rhs->speeds)))
  {
    return false;
  }
  return true;
}

bool
race_msgs__msg__TspTelemetry__copy(
  const race_msgs__msg__TspTelemetry * input,
  race_msgs__msg__TspTelemetry * output)
{
  if (!input || !output) {
    return false;
  }
  // tsp_name
  if (!rosidl_runtime_c__String__copy(
      &(input->tsp_name), &(output->tsp_name)))
  {
    return false;
  }
  // enabled
  output->enabled = input->enabled;
  // current_tsp_segment
  if (!rosidl_runtime_c__String__copy(
      &(input->current_tsp_segment), &(output->current_tsp_segment)))
  {
    return false;
  }
  // tsp_segment_names
  if (!rosidl_runtime_c__String__Sequence__copy(
      &(input->tsp_segment_names), &(output->tsp_segment_names)))
  {
    return false;
  }
  // percentage_points
  if (!rosidl_runtime_c__double__Sequence__copy(
      &(input->percentage_points), &(output->percentage_points)))
  {
    return false;
  }
  // speeds
  if (!rosidl_runtime_c__double__Sequence__copy(
      &(input->speeds), &(output->speeds)))
  {
    return false;
  }
  return true;
}

race_msgs__msg__TspTelemetry *
race_msgs__msg__TspTelemetry__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__TspTelemetry * msg = (race_msgs__msg__TspTelemetry *)allocator.allocate(sizeof(race_msgs__msg__TspTelemetry), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(race_msgs__msg__TspTelemetry));
  bool success = race_msgs__msg__TspTelemetry__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
race_msgs__msg__TspTelemetry__destroy(race_msgs__msg__TspTelemetry * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    race_msgs__msg__TspTelemetry__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
race_msgs__msg__TspTelemetry__Sequence__init(race_msgs__msg__TspTelemetry__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__TspTelemetry * data = NULL;

  if (size) {
    data = (race_msgs__msg__TspTelemetry *)allocator.zero_allocate(size, sizeof(race_msgs__msg__TspTelemetry), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = race_msgs__msg__TspTelemetry__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        race_msgs__msg__TspTelemetry__fini(&data[i - 1]);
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
race_msgs__msg__TspTelemetry__Sequence__fini(race_msgs__msg__TspTelemetry__Sequence * array)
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
      race_msgs__msg__TspTelemetry__fini(&array->data[i]);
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

race_msgs__msg__TspTelemetry__Sequence *
race_msgs__msg__TspTelemetry__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__TspTelemetry__Sequence * array = (race_msgs__msg__TspTelemetry__Sequence *)allocator.allocate(sizeof(race_msgs__msg__TspTelemetry__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = race_msgs__msg__TspTelemetry__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
race_msgs__msg__TspTelemetry__Sequence__destroy(race_msgs__msg__TspTelemetry__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    race_msgs__msg__TspTelemetry__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
race_msgs__msg__TspTelemetry__Sequence__are_equal(const race_msgs__msg__TspTelemetry__Sequence * lhs, const race_msgs__msg__TspTelemetry__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!race_msgs__msg__TspTelemetry__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
race_msgs__msg__TspTelemetry__Sequence__copy(
  const race_msgs__msg__TspTelemetry__Sequence * input,
  race_msgs__msg__TspTelemetry__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(race_msgs__msg__TspTelemetry);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    race_msgs__msg__TspTelemetry * data =
      (race_msgs__msg__TspTelemetry *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!race_msgs__msg__TspTelemetry__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          race_msgs__msg__TspTelemetry__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!race_msgs__msg__TspTelemetry__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
