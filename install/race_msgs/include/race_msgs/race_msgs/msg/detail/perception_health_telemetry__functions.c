// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from race_msgs:msg/PerceptionHealthTelemetry.idl
// generated code does not contain a copyright notice
#include "race_msgs/msg/detail/perception_health_telemetry__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `stamp`
#include "builtin_interfaces/msg/detail/time__functions.h"

bool
race_msgs__msg__PerceptionHealthTelemetry__init(race_msgs__msg__PerceptionHealthTelemetry * msg)
{
  if (!msg) {
    return false;
  }
  // stamp
  if (!builtin_interfaces__msg__Time__init(&msg->stamp)) {
    race_msgs__msg__PerceptionHealthTelemetry__fini(msg);
    return false;
  }
  // cam_right_freq
  // cam_left_freq
  // cam_front_freq
  // cam_front_left_freq
  // cam_front_right_freq
  // cam_rear_freq
  // lidar_right_freq
  // lidar_front_freq
  // lidar_left_freq
  // lidar_rear_freq
  // radar_rear_freq
  // radar_front_freq
  return true;
}

void
race_msgs__msg__PerceptionHealthTelemetry__fini(race_msgs__msg__PerceptionHealthTelemetry * msg)
{
  if (!msg) {
    return;
  }
  // stamp
  builtin_interfaces__msg__Time__fini(&msg->stamp);
  // cam_right_freq
  // cam_left_freq
  // cam_front_freq
  // cam_front_left_freq
  // cam_front_right_freq
  // cam_rear_freq
  // lidar_right_freq
  // lidar_front_freq
  // lidar_left_freq
  // lidar_rear_freq
  // radar_rear_freq
  // radar_front_freq
}

bool
race_msgs__msg__PerceptionHealthTelemetry__are_equal(const race_msgs__msg__PerceptionHealthTelemetry * lhs, const race_msgs__msg__PerceptionHealthTelemetry * rhs)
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
  // cam_right_freq
  if (lhs->cam_right_freq != rhs->cam_right_freq) {
    return false;
  }
  // cam_left_freq
  if (lhs->cam_left_freq != rhs->cam_left_freq) {
    return false;
  }
  // cam_front_freq
  if (lhs->cam_front_freq != rhs->cam_front_freq) {
    return false;
  }
  // cam_front_left_freq
  if (lhs->cam_front_left_freq != rhs->cam_front_left_freq) {
    return false;
  }
  // cam_front_right_freq
  if (lhs->cam_front_right_freq != rhs->cam_front_right_freq) {
    return false;
  }
  // cam_rear_freq
  if (lhs->cam_rear_freq != rhs->cam_rear_freq) {
    return false;
  }
  // lidar_right_freq
  if (lhs->lidar_right_freq != rhs->lidar_right_freq) {
    return false;
  }
  // lidar_front_freq
  if (lhs->lidar_front_freq != rhs->lidar_front_freq) {
    return false;
  }
  // lidar_left_freq
  if (lhs->lidar_left_freq != rhs->lidar_left_freq) {
    return false;
  }
  // lidar_rear_freq
  if (lhs->lidar_rear_freq != rhs->lidar_rear_freq) {
    return false;
  }
  // radar_rear_freq
  if (lhs->radar_rear_freq != rhs->radar_rear_freq) {
    return false;
  }
  // radar_front_freq
  if (lhs->radar_front_freq != rhs->radar_front_freq) {
    return false;
  }
  return true;
}

bool
race_msgs__msg__PerceptionHealthTelemetry__copy(
  const race_msgs__msg__PerceptionHealthTelemetry * input,
  race_msgs__msg__PerceptionHealthTelemetry * output)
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
  // cam_right_freq
  output->cam_right_freq = input->cam_right_freq;
  // cam_left_freq
  output->cam_left_freq = input->cam_left_freq;
  // cam_front_freq
  output->cam_front_freq = input->cam_front_freq;
  // cam_front_left_freq
  output->cam_front_left_freq = input->cam_front_left_freq;
  // cam_front_right_freq
  output->cam_front_right_freq = input->cam_front_right_freq;
  // cam_rear_freq
  output->cam_rear_freq = input->cam_rear_freq;
  // lidar_right_freq
  output->lidar_right_freq = input->lidar_right_freq;
  // lidar_front_freq
  output->lidar_front_freq = input->lidar_front_freq;
  // lidar_left_freq
  output->lidar_left_freq = input->lidar_left_freq;
  // lidar_rear_freq
  output->lidar_rear_freq = input->lidar_rear_freq;
  // radar_rear_freq
  output->radar_rear_freq = input->radar_rear_freq;
  // radar_front_freq
  output->radar_front_freq = input->radar_front_freq;
  return true;
}

race_msgs__msg__PerceptionHealthTelemetry *
race_msgs__msg__PerceptionHealthTelemetry__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__PerceptionHealthTelemetry * msg = (race_msgs__msg__PerceptionHealthTelemetry *)allocator.allocate(sizeof(race_msgs__msg__PerceptionHealthTelemetry), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(race_msgs__msg__PerceptionHealthTelemetry));
  bool success = race_msgs__msg__PerceptionHealthTelemetry__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
race_msgs__msg__PerceptionHealthTelemetry__destroy(race_msgs__msg__PerceptionHealthTelemetry * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    race_msgs__msg__PerceptionHealthTelemetry__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
race_msgs__msg__PerceptionHealthTelemetry__Sequence__init(race_msgs__msg__PerceptionHealthTelemetry__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__PerceptionHealthTelemetry * data = NULL;

  if (size) {
    data = (race_msgs__msg__PerceptionHealthTelemetry *)allocator.zero_allocate(size, sizeof(race_msgs__msg__PerceptionHealthTelemetry), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = race_msgs__msg__PerceptionHealthTelemetry__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        race_msgs__msg__PerceptionHealthTelemetry__fini(&data[i - 1]);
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
race_msgs__msg__PerceptionHealthTelemetry__Sequence__fini(race_msgs__msg__PerceptionHealthTelemetry__Sequence * array)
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
      race_msgs__msg__PerceptionHealthTelemetry__fini(&array->data[i]);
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

race_msgs__msg__PerceptionHealthTelemetry__Sequence *
race_msgs__msg__PerceptionHealthTelemetry__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__PerceptionHealthTelemetry__Sequence * array = (race_msgs__msg__PerceptionHealthTelemetry__Sequence *)allocator.allocate(sizeof(race_msgs__msg__PerceptionHealthTelemetry__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = race_msgs__msg__PerceptionHealthTelemetry__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
race_msgs__msg__PerceptionHealthTelemetry__Sequence__destroy(race_msgs__msg__PerceptionHealthTelemetry__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    race_msgs__msg__PerceptionHealthTelemetry__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
race_msgs__msg__PerceptionHealthTelemetry__Sequence__are_equal(const race_msgs__msg__PerceptionHealthTelemetry__Sequence * lhs, const race_msgs__msg__PerceptionHealthTelemetry__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!race_msgs__msg__PerceptionHealthTelemetry__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
race_msgs__msg__PerceptionHealthTelemetry__Sequence__copy(
  const race_msgs__msg__PerceptionHealthTelemetry__Sequence * input,
  race_msgs__msg__PerceptionHealthTelemetry__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(race_msgs__msg__PerceptionHealthTelemetry);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    race_msgs__msg__PerceptionHealthTelemetry * data =
      (race_msgs__msg__PerceptionHealthTelemetry *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!race_msgs__msg__PerceptionHealthTelemetry__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          race_msgs__msg__PerceptionHealthTelemetry__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!race_msgs__msg__PerceptionHealthTelemetry__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
