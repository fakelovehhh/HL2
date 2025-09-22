// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from race_msgs:msg/TrackedObjectTelemetry.idl
// generated code does not contain a copyright notice
#include "race_msgs/msg/detail/tracked_object_telemetry__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
race_msgs__msg__TrackedObjectTelemetry__init(race_msgs__msg__TrackedObjectTelemetry * msg)
{
  if (!msg) {
    return false;
  }
  // id
  // confidence
  // lat_pos
  // long_pos
  // long_vel
  // range
  // ekf_updated
  // hallucination_time
  // ekf_updated_time
  // time_confidence
  // range_confidence
  // cov_confidence
  return true;
}

void
race_msgs__msg__TrackedObjectTelemetry__fini(race_msgs__msg__TrackedObjectTelemetry * msg)
{
  if (!msg) {
    return;
  }
  // id
  // confidence
  // lat_pos
  // long_pos
  // long_vel
  // range
  // ekf_updated
  // hallucination_time
  // ekf_updated_time
  // time_confidence
  // range_confidence
  // cov_confidence
}

bool
race_msgs__msg__TrackedObjectTelemetry__are_equal(const race_msgs__msg__TrackedObjectTelemetry * lhs, const race_msgs__msg__TrackedObjectTelemetry * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // id
  if (lhs->id != rhs->id) {
    return false;
  }
  // confidence
  if (lhs->confidence != rhs->confidence) {
    return false;
  }
  // lat_pos
  if (lhs->lat_pos != rhs->lat_pos) {
    return false;
  }
  // long_pos
  if (lhs->long_pos != rhs->long_pos) {
    return false;
  }
  // long_vel
  if (lhs->long_vel != rhs->long_vel) {
    return false;
  }
  // range
  if (lhs->range != rhs->range) {
    return false;
  }
  // ekf_updated
  if (lhs->ekf_updated != rhs->ekf_updated) {
    return false;
  }
  // hallucination_time
  if (lhs->hallucination_time != rhs->hallucination_time) {
    return false;
  }
  // ekf_updated_time
  if (lhs->ekf_updated_time != rhs->ekf_updated_time) {
    return false;
  }
  // time_confidence
  if (lhs->time_confidence != rhs->time_confidence) {
    return false;
  }
  // range_confidence
  if (lhs->range_confidence != rhs->range_confidence) {
    return false;
  }
  // cov_confidence
  if (lhs->cov_confidence != rhs->cov_confidence) {
    return false;
  }
  return true;
}

bool
race_msgs__msg__TrackedObjectTelemetry__copy(
  const race_msgs__msg__TrackedObjectTelemetry * input,
  race_msgs__msg__TrackedObjectTelemetry * output)
{
  if (!input || !output) {
    return false;
  }
  // id
  output->id = input->id;
  // confidence
  output->confidence = input->confidence;
  // lat_pos
  output->lat_pos = input->lat_pos;
  // long_pos
  output->long_pos = input->long_pos;
  // long_vel
  output->long_vel = input->long_vel;
  // range
  output->range = input->range;
  // ekf_updated
  output->ekf_updated = input->ekf_updated;
  // hallucination_time
  output->hallucination_time = input->hallucination_time;
  // ekf_updated_time
  output->ekf_updated_time = input->ekf_updated_time;
  // time_confidence
  output->time_confidence = input->time_confidence;
  // range_confidence
  output->range_confidence = input->range_confidence;
  // cov_confidence
  output->cov_confidence = input->cov_confidence;
  return true;
}

race_msgs__msg__TrackedObjectTelemetry *
race_msgs__msg__TrackedObjectTelemetry__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__TrackedObjectTelemetry * msg = (race_msgs__msg__TrackedObjectTelemetry *)allocator.allocate(sizeof(race_msgs__msg__TrackedObjectTelemetry), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(race_msgs__msg__TrackedObjectTelemetry));
  bool success = race_msgs__msg__TrackedObjectTelemetry__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
race_msgs__msg__TrackedObjectTelemetry__destroy(race_msgs__msg__TrackedObjectTelemetry * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    race_msgs__msg__TrackedObjectTelemetry__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
race_msgs__msg__TrackedObjectTelemetry__Sequence__init(race_msgs__msg__TrackedObjectTelemetry__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__TrackedObjectTelemetry * data = NULL;

  if (size) {
    data = (race_msgs__msg__TrackedObjectTelemetry *)allocator.zero_allocate(size, sizeof(race_msgs__msg__TrackedObjectTelemetry), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = race_msgs__msg__TrackedObjectTelemetry__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        race_msgs__msg__TrackedObjectTelemetry__fini(&data[i - 1]);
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
race_msgs__msg__TrackedObjectTelemetry__Sequence__fini(race_msgs__msg__TrackedObjectTelemetry__Sequence * array)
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
      race_msgs__msg__TrackedObjectTelemetry__fini(&array->data[i]);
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

race_msgs__msg__TrackedObjectTelemetry__Sequence *
race_msgs__msg__TrackedObjectTelemetry__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__TrackedObjectTelemetry__Sequence * array = (race_msgs__msg__TrackedObjectTelemetry__Sequence *)allocator.allocate(sizeof(race_msgs__msg__TrackedObjectTelemetry__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = race_msgs__msg__TrackedObjectTelemetry__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
race_msgs__msg__TrackedObjectTelemetry__Sequence__destroy(race_msgs__msg__TrackedObjectTelemetry__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    race_msgs__msg__TrackedObjectTelemetry__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
race_msgs__msg__TrackedObjectTelemetry__Sequence__are_equal(const race_msgs__msg__TrackedObjectTelemetry__Sequence * lhs, const race_msgs__msg__TrackedObjectTelemetry__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!race_msgs__msg__TrackedObjectTelemetry__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
race_msgs__msg__TrackedObjectTelemetry__Sequence__copy(
  const race_msgs__msg__TrackedObjectTelemetry__Sequence * input,
  race_msgs__msg__TrackedObjectTelemetry__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(race_msgs__msg__TrackedObjectTelemetry);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    race_msgs__msg__TrackedObjectTelemetry * data =
      (race_msgs__msg__TrackedObjectTelemetry *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!race_msgs__msg__TrackedObjectTelemetry__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          race_msgs__msg__TrackedObjectTelemetry__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!race_msgs__msg__TrackedObjectTelemetry__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
