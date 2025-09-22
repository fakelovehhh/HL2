// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from race_msgs:msg/LqgTelemetry.idl
// generated code does not contain a copyright notice
#include "race_msgs/msg/detail/lqg_telemetry__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `stamp`
#include "builtin_interfaces/msg/detail/time__functions.h"
// Member `input_control_cmd`
#include "race_msgs/msg/detail/vehicle_control_command__functions.h"

bool
race_msgs__msg__LqgTelemetry__init(race_msgs__msg__LqgTelemetry * msg)
{
  if (!msg) {
    return false;
  }
  // stamp
  if (!builtin_interfaces__msg__Time__init(&msg->stamp)) {
    race_msgs__msg__LqgTelemetry__fini(msg);
    return false;
  }
  // input_control_cmd
  if (!race_msgs__msg__VehicleControlCommand__init(&msg->input_control_cmd)) {
    race_msgs__msg__LqgTelemetry__fini(msg);
    return false;
  }
  // lqg_delta
  // d_ff
  // lqg_speed
  // lqg_e_cg
  // lqg_e_cg_dot
  // lqg_theta_e
  // lqg_theta_e_dot
  // future_curvature
  // lqg_e_cg_hat
  // lqg_e_cg_dot_hat
  // lqg_theta_e_hat
  // lqg_theta_e_dot_hat
  // yaw
  // yaw_rate
  // vx
  // vy
  return true;
}

void
race_msgs__msg__LqgTelemetry__fini(race_msgs__msg__LqgTelemetry * msg)
{
  if (!msg) {
    return;
  }
  // stamp
  builtin_interfaces__msg__Time__fini(&msg->stamp);
  // input_control_cmd
  race_msgs__msg__VehicleControlCommand__fini(&msg->input_control_cmd);
  // lqg_delta
  // d_ff
  // lqg_speed
  // lqg_e_cg
  // lqg_e_cg_dot
  // lqg_theta_e
  // lqg_theta_e_dot
  // future_curvature
  // lqg_e_cg_hat
  // lqg_e_cg_dot_hat
  // lqg_theta_e_hat
  // lqg_theta_e_dot_hat
  // yaw
  // yaw_rate
  // vx
  // vy
}

bool
race_msgs__msg__LqgTelemetry__are_equal(const race_msgs__msg__LqgTelemetry * lhs, const race_msgs__msg__LqgTelemetry * rhs)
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
  // input_control_cmd
  if (!race_msgs__msg__VehicleControlCommand__are_equal(
      &(lhs->input_control_cmd), &(rhs->input_control_cmd)))
  {
    return false;
  }
  // lqg_delta
  if (lhs->lqg_delta != rhs->lqg_delta) {
    return false;
  }
  // d_ff
  if (lhs->d_ff != rhs->d_ff) {
    return false;
  }
  // lqg_speed
  if (lhs->lqg_speed != rhs->lqg_speed) {
    return false;
  }
  // lqg_e_cg
  if (lhs->lqg_e_cg != rhs->lqg_e_cg) {
    return false;
  }
  // lqg_e_cg_dot
  if (lhs->lqg_e_cg_dot != rhs->lqg_e_cg_dot) {
    return false;
  }
  // lqg_theta_e
  if (lhs->lqg_theta_e != rhs->lqg_theta_e) {
    return false;
  }
  // lqg_theta_e_dot
  if (lhs->lqg_theta_e_dot != rhs->lqg_theta_e_dot) {
    return false;
  }
  // future_curvature
  if (lhs->future_curvature != rhs->future_curvature) {
    return false;
  }
  // lqg_e_cg_hat
  if (lhs->lqg_e_cg_hat != rhs->lqg_e_cg_hat) {
    return false;
  }
  // lqg_e_cg_dot_hat
  if (lhs->lqg_e_cg_dot_hat != rhs->lqg_e_cg_dot_hat) {
    return false;
  }
  // lqg_theta_e_hat
  if (lhs->lqg_theta_e_hat != rhs->lqg_theta_e_hat) {
    return false;
  }
  // lqg_theta_e_dot_hat
  if (lhs->lqg_theta_e_dot_hat != rhs->lqg_theta_e_dot_hat) {
    return false;
  }
  // yaw
  if (lhs->yaw != rhs->yaw) {
    return false;
  }
  // yaw_rate
  if (lhs->yaw_rate != rhs->yaw_rate) {
    return false;
  }
  // vx
  if (lhs->vx != rhs->vx) {
    return false;
  }
  // vy
  if (lhs->vy != rhs->vy) {
    return false;
  }
  return true;
}

bool
race_msgs__msg__LqgTelemetry__copy(
  const race_msgs__msg__LqgTelemetry * input,
  race_msgs__msg__LqgTelemetry * output)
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
  // input_control_cmd
  if (!race_msgs__msg__VehicleControlCommand__copy(
      &(input->input_control_cmd), &(output->input_control_cmd)))
  {
    return false;
  }
  // lqg_delta
  output->lqg_delta = input->lqg_delta;
  // d_ff
  output->d_ff = input->d_ff;
  // lqg_speed
  output->lqg_speed = input->lqg_speed;
  // lqg_e_cg
  output->lqg_e_cg = input->lqg_e_cg;
  // lqg_e_cg_dot
  output->lqg_e_cg_dot = input->lqg_e_cg_dot;
  // lqg_theta_e
  output->lqg_theta_e = input->lqg_theta_e;
  // lqg_theta_e_dot
  output->lqg_theta_e_dot = input->lqg_theta_e_dot;
  // future_curvature
  output->future_curvature = input->future_curvature;
  // lqg_e_cg_hat
  output->lqg_e_cg_hat = input->lqg_e_cg_hat;
  // lqg_e_cg_dot_hat
  output->lqg_e_cg_dot_hat = input->lqg_e_cg_dot_hat;
  // lqg_theta_e_hat
  output->lqg_theta_e_hat = input->lqg_theta_e_hat;
  // lqg_theta_e_dot_hat
  output->lqg_theta_e_dot_hat = input->lqg_theta_e_dot_hat;
  // yaw
  output->yaw = input->yaw;
  // yaw_rate
  output->yaw_rate = input->yaw_rate;
  // vx
  output->vx = input->vx;
  // vy
  output->vy = input->vy;
  return true;
}

race_msgs__msg__LqgTelemetry *
race_msgs__msg__LqgTelemetry__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__LqgTelemetry * msg = (race_msgs__msg__LqgTelemetry *)allocator.allocate(sizeof(race_msgs__msg__LqgTelemetry), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(race_msgs__msg__LqgTelemetry));
  bool success = race_msgs__msg__LqgTelemetry__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
race_msgs__msg__LqgTelemetry__destroy(race_msgs__msg__LqgTelemetry * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    race_msgs__msg__LqgTelemetry__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
race_msgs__msg__LqgTelemetry__Sequence__init(race_msgs__msg__LqgTelemetry__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__LqgTelemetry * data = NULL;

  if (size) {
    data = (race_msgs__msg__LqgTelemetry *)allocator.zero_allocate(size, sizeof(race_msgs__msg__LqgTelemetry), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = race_msgs__msg__LqgTelemetry__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        race_msgs__msg__LqgTelemetry__fini(&data[i - 1]);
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
race_msgs__msg__LqgTelemetry__Sequence__fini(race_msgs__msg__LqgTelemetry__Sequence * array)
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
      race_msgs__msg__LqgTelemetry__fini(&array->data[i]);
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

race_msgs__msg__LqgTelemetry__Sequence *
race_msgs__msg__LqgTelemetry__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__LqgTelemetry__Sequence * array = (race_msgs__msg__LqgTelemetry__Sequence *)allocator.allocate(sizeof(race_msgs__msg__LqgTelemetry__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = race_msgs__msg__LqgTelemetry__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
race_msgs__msg__LqgTelemetry__Sequence__destroy(race_msgs__msg__LqgTelemetry__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    race_msgs__msg__LqgTelemetry__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
race_msgs__msg__LqgTelemetry__Sequence__are_equal(const race_msgs__msg__LqgTelemetry__Sequence * lhs, const race_msgs__msg__LqgTelemetry__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!race_msgs__msg__LqgTelemetry__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
race_msgs__msg__LqgTelemetry__Sequence__copy(
  const race_msgs__msg__LqgTelemetry__Sequence * input,
  race_msgs__msg__LqgTelemetry__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(race_msgs__msg__LqgTelemetry);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    race_msgs__msg__LqgTelemetry * data =
      (race_msgs__msg__LqgTelemetry *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!race_msgs__msg__LqgTelemetry__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          race_msgs__msg__LqgTelemetry__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!race_msgs__msg__LqgTelemetry__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
