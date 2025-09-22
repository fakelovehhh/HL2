// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from race_msgs:msg/VehicleKinematicState.idl
// generated code does not contain a copyright notice
#include "race_msgs/msg/detail/vehicle_kinematic_state__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"
// Member `child_frame_id`
#include "rosidl_runtime_c/string_functions.h"
// Member `pose`
#include "geometry_msgs/msg/detail/pose_with_covariance__functions.h"
// Member `velocity`
#include "geometry_msgs/msg/detail/twist_with_covariance__functions.h"
// Member `accel`
#include "geometry_msgs/msg/detail/accel_with_covariance__functions.h"

bool
race_msgs__msg__VehicleKinematicState__init(race_msgs__msg__VehicleKinematicState * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    race_msgs__msg__VehicleKinematicState__fini(msg);
    return false;
  }
  // child_frame_id
  if (!rosidl_runtime_c__String__init(&msg->child_frame_id)) {
    race_msgs__msg__VehicleKinematicState__fini(msg);
    return false;
  }
  // pose
  if (!geometry_msgs__msg__PoseWithCovariance__init(&msg->pose)) {
    race_msgs__msg__VehicleKinematicState__fini(msg);
    return false;
  }
  // velocity
  if (!geometry_msgs__msg__TwistWithCovariance__init(&msg->velocity)) {
    race_msgs__msg__VehicleKinematicState__fini(msg);
    return false;
  }
  // accel
  if (!geometry_msgs__msg__AccelWithCovariance__init(&msg->accel)) {
    race_msgs__msg__VehicleKinematicState__fini(msg);
    return false;
  }
  // front_wheel_angle_rad
  msg->front_wheel_angle_rad = 0.0f;
  // car_yaw
  msg->car_yaw = 0.0f;
  // velocity_yaw
  msg->velocity_yaw = 0.0f;
  // car_yaw_rate
  msg->car_yaw_rate = 0.0f;
  // velocity_yaw_rate
  msg->velocity_yaw_rate = 0.0f;
  // speed_mps
  msg->speed_mps = 0.0f;
  // source_status_code
  msg->source_status_code = 0;
  return true;
}

void
race_msgs__msg__VehicleKinematicState__fini(race_msgs__msg__VehicleKinematicState * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // child_frame_id
  rosidl_runtime_c__String__fini(&msg->child_frame_id);
  // pose
  geometry_msgs__msg__PoseWithCovariance__fini(&msg->pose);
  // velocity
  geometry_msgs__msg__TwistWithCovariance__fini(&msg->velocity);
  // accel
  geometry_msgs__msg__AccelWithCovariance__fini(&msg->accel);
  // front_wheel_angle_rad
  // car_yaw
  // velocity_yaw
  // car_yaw_rate
  // velocity_yaw_rate
  // speed_mps
  // source_status_code
}

bool
race_msgs__msg__VehicleKinematicState__are_equal(const race_msgs__msg__VehicleKinematicState * lhs, const race_msgs__msg__VehicleKinematicState * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__are_equal(
      &(lhs->header), &(rhs->header)))
  {
    return false;
  }
  // child_frame_id
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->child_frame_id), &(rhs->child_frame_id)))
  {
    return false;
  }
  // pose
  if (!geometry_msgs__msg__PoseWithCovariance__are_equal(
      &(lhs->pose), &(rhs->pose)))
  {
    return false;
  }
  // velocity
  if (!geometry_msgs__msg__TwistWithCovariance__are_equal(
      &(lhs->velocity), &(rhs->velocity)))
  {
    return false;
  }
  // accel
  if (!geometry_msgs__msg__AccelWithCovariance__are_equal(
      &(lhs->accel), &(rhs->accel)))
  {
    return false;
  }
  // front_wheel_angle_rad
  if (lhs->front_wheel_angle_rad != rhs->front_wheel_angle_rad) {
    return false;
  }
  // car_yaw
  if (lhs->car_yaw != rhs->car_yaw) {
    return false;
  }
  // velocity_yaw
  if (lhs->velocity_yaw != rhs->velocity_yaw) {
    return false;
  }
  // car_yaw_rate
  if (lhs->car_yaw_rate != rhs->car_yaw_rate) {
    return false;
  }
  // velocity_yaw_rate
  if (lhs->velocity_yaw_rate != rhs->velocity_yaw_rate) {
    return false;
  }
  // speed_mps
  if (lhs->speed_mps != rhs->speed_mps) {
    return false;
  }
  // source_status_code
  if (lhs->source_status_code != rhs->source_status_code) {
    return false;
  }
  return true;
}

bool
race_msgs__msg__VehicleKinematicState__copy(
  const race_msgs__msg__VehicleKinematicState * input,
  race_msgs__msg__VehicleKinematicState * output)
{
  if (!input || !output) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__copy(
      &(input->header), &(output->header)))
  {
    return false;
  }
  // child_frame_id
  if (!rosidl_runtime_c__String__copy(
      &(input->child_frame_id), &(output->child_frame_id)))
  {
    return false;
  }
  // pose
  if (!geometry_msgs__msg__PoseWithCovariance__copy(
      &(input->pose), &(output->pose)))
  {
    return false;
  }
  // velocity
  if (!geometry_msgs__msg__TwistWithCovariance__copy(
      &(input->velocity), &(output->velocity)))
  {
    return false;
  }
  // accel
  if (!geometry_msgs__msg__AccelWithCovariance__copy(
      &(input->accel), &(output->accel)))
  {
    return false;
  }
  // front_wheel_angle_rad
  output->front_wheel_angle_rad = input->front_wheel_angle_rad;
  // car_yaw
  output->car_yaw = input->car_yaw;
  // velocity_yaw
  output->velocity_yaw = input->velocity_yaw;
  // car_yaw_rate
  output->car_yaw_rate = input->car_yaw_rate;
  // velocity_yaw_rate
  output->velocity_yaw_rate = input->velocity_yaw_rate;
  // speed_mps
  output->speed_mps = input->speed_mps;
  // source_status_code
  output->source_status_code = input->source_status_code;
  return true;
}

race_msgs__msg__VehicleKinematicState *
race_msgs__msg__VehicleKinematicState__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__VehicleKinematicState * msg = (race_msgs__msg__VehicleKinematicState *)allocator.allocate(sizeof(race_msgs__msg__VehicleKinematicState), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(race_msgs__msg__VehicleKinematicState));
  bool success = race_msgs__msg__VehicleKinematicState__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
race_msgs__msg__VehicleKinematicState__destroy(race_msgs__msg__VehicleKinematicState * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    race_msgs__msg__VehicleKinematicState__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
race_msgs__msg__VehicleKinematicState__Sequence__init(race_msgs__msg__VehicleKinematicState__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__VehicleKinematicState * data = NULL;

  if (size) {
    data = (race_msgs__msg__VehicleKinematicState *)allocator.zero_allocate(size, sizeof(race_msgs__msg__VehicleKinematicState), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = race_msgs__msg__VehicleKinematicState__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        race_msgs__msg__VehicleKinematicState__fini(&data[i - 1]);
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
race_msgs__msg__VehicleKinematicState__Sequence__fini(race_msgs__msg__VehicleKinematicState__Sequence * array)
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
      race_msgs__msg__VehicleKinematicState__fini(&array->data[i]);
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

race_msgs__msg__VehicleKinematicState__Sequence *
race_msgs__msg__VehicleKinematicState__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__VehicleKinematicState__Sequence * array = (race_msgs__msg__VehicleKinematicState__Sequence *)allocator.allocate(sizeof(race_msgs__msg__VehicleKinematicState__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = race_msgs__msg__VehicleKinematicState__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
race_msgs__msg__VehicleKinematicState__Sequence__destroy(race_msgs__msg__VehicleKinematicState__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    race_msgs__msg__VehicleKinematicState__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
race_msgs__msg__VehicleKinematicState__Sequence__are_equal(const race_msgs__msg__VehicleKinematicState__Sequence * lhs, const race_msgs__msg__VehicleKinematicState__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!race_msgs__msg__VehicleKinematicState__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
race_msgs__msg__VehicleKinematicState__Sequence__copy(
  const race_msgs__msg__VehicleKinematicState__Sequence * input,
  race_msgs__msg__VehicleKinematicState__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(race_msgs__msg__VehicleKinematicState);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    race_msgs__msg__VehicleKinematicState * data =
      (race_msgs__msg__VehicleKinematicState *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!race_msgs__msg__VehicleKinematicState__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          race_msgs__msg__VehicleKinematicState__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!race_msgs__msg__VehicleKinematicState__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
