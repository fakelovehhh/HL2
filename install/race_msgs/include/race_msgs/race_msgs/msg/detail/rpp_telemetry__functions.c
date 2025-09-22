// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from race_msgs:msg/RppTelemetry.idl
// generated code does not contain a copyright notice
#include "race_msgs/msg/detail/rpp_telemetry__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `stamp`
#include "builtin_interfaces/msg/detail/time__functions.h"
// Member `stop_type`
#include "race_msgs/msg/detail/stop_type__functions.h"
// Member `strategy_type`
#include "race_msgs/msg/detail/strategy_type__functions.h"

bool
race_msgs__msg__RppTelemetry__init(race_msgs__msg__RppTelemetry * msg)
{
  if (!msg) {
    return false;
  }
  // stamp
  if (!builtin_interfaces__msg__Time__init(&msg->stamp)) {
    race_msgs__msg__RppTelemetry__fini(msg);
    return false;
  }
  // x
  // calculated_x
  // y
  // calculated_y
  // speed
  // ttl_index
  // is_pose_accurate
  // target_speed
  // stop_type
  if (!race_msgs__msg__StopType__init(&msg->stop_type)) {
    race_msgs__msg__RppTelemetry__fini(msg);
    return false;
  }
  // strategy_type
  if (!race_msgs__msg__StrategyType__init(&msg->strategy_type)) {
    race_msgs__msg__RppTelemetry__fini(msg);
    return false;
  }
  // is_ttc_missing
  // is_pose_missing
  // is_objects_missing
  // current_s
  // current_d
  // current_s_speed
  // current_d_speed
  // current_s_acc
  // current_d_acc
  // desired_s
  // desired_d
  // desired_speed
  // desired_s_speed
  // desired_d_speed
  // desired_s_acc
  // desired_d_acc
  // n_paths_generated
  // n_paths_non_existent
  // n_paths_constraint_violated
  // n_paths_collision
  // n_paths_passed
  // optimal_path_exists
  // any_acc_violated
  // any_speed_violated
  // any_curv_violated
  return true;
}

void
race_msgs__msg__RppTelemetry__fini(race_msgs__msg__RppTelemetry * msg)
{
  if (!msg) {
    return;
  }
  // stamp
  builtin_interfaces__msg__Time__fini(&msg->stamp);
  // x
  // calculated_x
  // y
  // calculated_y
  // speed
  // ttl_index
  // is_pose_accurate
  // target_speed
  // stop_type
  race_msgs__msg__StopType__fini(&msg->stop_type);
  // strategy_type
  race_msgs__msg__StrategyType__fini(&msg->strategy_type);
  // is_ttc_missing
  // is_pose_missing
  // is_objects_missing
  // current_s
  // current_d
  // current_s_speed
  // current_d_speed
  // current_s_acc
  // current_d_acc
  // desired_s
  // desired_d
  // desired_speed
  // desired_s_speed
  // desired_d_speed
  // desired_s_acc
  // desired_d_acc
  // n_paths_generated
  // n_paths_non_existent
  // n_paths_constraint_violated
  // n_paths_collision
  // n_paths_passed
  // optimal_path_exists
  // any_acc_violated
  // any_speed_violated
  // any_curv_violated
}

bool
race_msgs__msg__RppTelemetry__are_equal(const race_msgs__msg__RppTelemetry * lhs, const race_msgs__msg__RppTelemetry * rhs)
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
  // x
  if (lhs->x != rhs->x) {
    return false;
  }
  // calculated_x
  if (lhs->calculated_x != rhs->calculated_x) {
    return false;
  }
  // y
  if (lhs->y != rhs->y) {
    return false;
  }
  // calculated_y
  if (lhs->calculated_y != rhs->calculated_y) {
    return false;
  }
  // speed
  if (lhs->speed != rhs->speed) {
    return false;
  }
  // ttl_index
  if (lhs->ttl_index != rhs->ttl_index) {
    return false;
  }
  // is_pose_accurate
  if (lhs->is_pose_accurate != rhs->is_pose_accurate) {
    return false;
  }
  // target_speed
  if (lhs->target_speed != rhs->target_speed) {
    return false;
  }
  // stop_type
  if (!race_msgs__msg__StopType__are_equal(
      &(lhs->stop_type), &(rhs->stop_type)))
  {
    return false;
  }
  // strategy_type
  if (!race_msgs__msg__StrategyType__are_equal(
      &(lhs->strategy_type), &(rhs->strategy_type)))
  {
    return false;
  }
  // is_ttc_missing
  if (lhs->is_ttc_missing != rhs->is_ttc_missing) {
    return false;
  }
  // is_pose_missing
  if (lhs->is_pose_missing != rhs->is_pose_missing) {
    return false;
  }
  // is_objects_missing
  if (lhs->is_objects_missing != rhs->is_objects_missing) {
    return false;
  }
  // current_s
  if (lhs->current_s != rhs->current_s) {
    return false;
  }
  // current_d
  if (lhs->current_d != rhs->current_d) {
    return false;
  }
  // current_s_speed
  if (lhs->current_s_speed != rhs->current_s_speed) {
    return false;
  }
  // current_d_speed
  if (lhs->current_d_speed != rhs->current_d_speed) {
    return false;
  }
  // current_s_acc
  if (lhs->current_s_acc != rhs->current_s_acc) {
    return false;
  }
  // current_d_acc
  if (lhs->current_d_acc != rhs->current_d_acc) {
    return false;
  }
  // desired_s
  if (lhs->desired_s != rhs->desired_s) {
    return false;
  }
  // desired_d
  if (lhs->desired_d != rhs->desired_d) {
    return false;
  }
  // desired_speed
  if (lhs->desired_speed != rhs->desired_speed) {
    return false;
  }
  // desired_s_speed
  if (lhs->desired_s_speed != rhs->desired_s_speed) {
    return false;
  }
  // desired_d_speed
  if (lhs->desired_d_speed != rhs->desired_d_speed) {
    return false;
  }
  // desired_s_acc
  if (lhs->desired_s_acc != rhs->desired_s_acc) {
    return false;
  }
  // desired_d_acc
  if (lhs->desired_d_acc != rhs->desired_d_acc) {
    return false;
  }
  // n_paths_generated
  if (lhs->n_paths_generated != rhs->n_paths_generated) {
    return false;
  }
  // n_paths_non_existent
  if (lhs->n_paths_non_existent != rhs->n_paths_non_existent) {
    return false;
  }
  // n_paths_constraint_violated
  if (lhs->n_paths_constraint_violated != rhs->n_paths_constraint_violated) {
    return false;
  }
  // n_paths_collision
  if (lhs->n_paths_collision != rhs->n_paths_collision) {
    return false;
  }
  // n_paths_passed
  if (lhs->n_paths_passed != rhs->n_paths_passed) {
    return false;
  }
  // optimal_path_exists
  if (lhs->optimal_path_exists != rhs->optimal_path_exists) {
    return false;
  }
  // any_acc_violated
  if (lhs->any_acc_violated != rhs->any_acc_violated) {
    return false;
  }
  // any_speed_violated
  if (lhs->any_speed_violated != rhs->any_speed_violated) {
    return false;
  }
  // any_curv_violated
  if (lhs->any_curv_violated != rhs->any_curv_violated) {
    return false;
  }
  return true;
}

bool
race_msgs__msg__RppTelemetry__copy(
  const race_msgs__msg__RppTelemetry * input,
  race_msgs__msg__RppTelemetry * output)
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
  // x
  output->x = input->x;
  // calculated_x
  output->calculated_x = input->calculated_x;
  // y
  output->y = input->y;
  // calculated_y
  output->calculated_y = input->calculated_y;
  // speed
  output->speed = input->speed;
  // ttl_index
  output->ttl_index = input->ttl_index;
  // is_pose_accurate
  output->is_pose_accurate = input->is_pose_accurate;
  // target_speed
  output->target_speed = input->target_speed;
  // stop_type
  if (!race_msgs__msg__StopType__copy(
      &(input->stop_type), &(output->stop_type)))
  {
    return false;
  }
  // strategy_type
  if (!race_msgs__msg__StrategyType__copy(
      &(input->strategy_type), &(output->strategy_type)))
  {
    return false;
  }
  // is_ttc_missing
  output->is_ttc_missing = input->is_ttc_missing;
  // is_pose_missing
  output->is_pose_missing = input->is_pose_missing;
  // is_objects_missing
  output->is_objects_missing = input->is_objects_missing;
  // current_s
  output->current_s = input->current_s;
  // current_d
  output->current_d = input->current_d;
  // current_s_speed
  output->current_s_speed = input->current_s_speed;
  // current_d_speed
  output->current_d_speed = input->current_d_speed;
  // current_s_acc
  output->current_s_acc = input->current_s_acc;
  // current_d_acc
  output->current_d_acc = input->current_d_acc;
  // desired_s
  output->desired_s = input->desired_s;
  // desired_d
  output->desired_d = input->desired_d;
  // desired_speed
  output->desired_speed = input->desired_speed;
  // desired_s_speed
  output->desired_s_speed = input->desired_s_speed;
  // desired_d_speed
  output->desired_d_speed = input->desired_d_speed;
  // desired_s_acc
  output->desired_s_acc = input->desired_s_acc;
  // desired_d_acc
  output->desired_d_acc = input->desired_d_acc;
  // n_paths_generated
  output->n_paths_generated = input->n_paths_generated;
  // n_paths_non_existent
  output->n_paths_non_existent = input->n_paths_non_existent;
  // n_paths_constraint_violated
  output->n_paths_constraint_violated = input->n_paths_constraint_violated;
  // n_paths_collision
  output->n_paths_collision = input->n_paths_collision;
  // n_paths_passed
  output->n_paths_passed = input->n_paths_passed;
  // optimal_path_exists
  output->optimal_path_exists = input->optimal_path_exists;
  // any_acc_violated
  output->any_acc_violated = input->any_acc_violated;
  // any_speed_violated
  output->any_speed_violated = input->any_speed_violated;
  // any_curv_violated
  output->any_curv_violated = input->any_curv_violated;
  return true;
}

race_msgs__msg__RppTelemetry *
race_msgs__msg__RppTelemetry__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__RppTelemetry * msg = (race_msgs__msg__RppTelemetry *)allocator.allocate(sizeof(race_msgs__msg__RppTelemetry), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(race_msgs__msg__RppTelemetry));
  bool success = race_msgs__msg__RppTelemetry__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
race_msgs__msg__RppTelemetry__destroy(race_msgs__msg__RppTelemetry * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    race_msgs__msg__RppTelemetry__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
race_msgs__msg__RppTelemetry__Sequence__init(race_msgs__msg__RppTelemetry__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__RppTelemetry * data = NULL;

  if (size) {
    data = (race_msgs__msg__RppTelemetry *)allocator.zero_allocate(size, sizeof(race_msgs__msg__RppTelemetry), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = race_msgs__msg__RppTelemetry__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        race_msgs__msg__RppTelemetry__fini(&data[i - 1]);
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
race_msgs__msg__RppTelemetry__Sequence__fini(race_msgs__msg__RppTelemetry__Sequence * array)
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
      race_msgs__msg__RppTelemetry__fini(&array->data[i]);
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

race_msgs__msg__RppTelemetry__Sequence *
race_msgs__msg__RppTelemetry__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__RppTelemetry__Sequence * array = (race_msgs__msg__RppTelemetry__Sequence *)allocator.allocate(sizeof(race_msgs__msg__RppTelemetry__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = race_msgs__msg__RppTelemetry__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
race_msgs__msg__RppTelemetry__Sequence__destroy(race_msgs__msg__RppTelemetry__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    race_msgs__msg__RppTelemetry__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
race_msgs__msg__RppTelemetry__Sequence__are_equal(const race_msgs__msg__RppTelemetry__Sequence * lhs, const race_msgs__msg__RppTelemetry__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!race_msgs__msg__RppTelemetry__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
race_msgs__msg__RppTelemetry__Sequence__copy(
  const race_msgs__msg__RppTelemetry__Sequence * input,
  race_msgs__msg__RppTelemetry__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(race_msgs__msg__RppTelemetry);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    race_msgs__msg__RppTelemetry * data =
      (race_msgs__msg__RppTelemetry *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!race_msgs__msg__RppTelemetry__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          race_msgs__msg__RppTelemetry__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!race_msgs__msg__RppTelemetry__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
