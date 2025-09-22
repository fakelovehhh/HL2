// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from race_msgs:msg/BrakeReport.idl
// generated code does not contain a copyright notice
#include "race_msgs/msg/detail/brake_report__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `stamp`
#include "builtin_interfaces/msg/detail/time__functions.h"

bool
race_msgs__msg__BrakeReport__init(race_msgs__msg__BrakeReport * msg)
{
  if (!msg) {
    return false;
  }
  // stamp
  if (!builtin_interfaces__msg__Time__init(&msg->stamp)) {
    race_msgs__msg__BrakeReport__fini(msg);
    return false;
  }
  // brake_cmd
  // brake_pressure_psi
  // fault_brake_system
  // brake_pressure_fdbk_front
  // brake_pressure_fdbk_rear
  // brk_pressure_fdbk_counter
  // brake_temp_fl
  // brake_temp_fr
  // brake_temp_rl
  // brake_temp_rr
  return true;
}

void
race_msgs__msg__BrakeReport__fini(race_msgs__msg__BrakeReport * msg)
{
  if (!msg) {
    return;
  }
  // stamp
  builtin_interfaces__msg__Time__fini(&msg->stamp);
  // brake_cmd
  // brake_pressure_psi
  // fault_brake_system
  // brake_pressure_fdbk_front
  // brake_pressure_fdbk_rear
  // brk_pressure_fdbk_counter
  // brake_temp_fl
  // brake_temp_fr
  // brake_temp_rl
  // brake_temp_rr
}

bool
race_msgs__msg__BrakeReport__are_equal(const race_msgs__msg__BrakeReport * lhs, const race_msgs__msg__BrakeReport * rhs)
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
  // brake_cmd
  if (lhs->brake_cmd != rhs->brake_cmd) {
    return false;
  }
  // brake_pressure_psi
  if (lhs->brake_pressure_psi != rhs->brake_pressure_psi) {
    return false;
  }
  // fault_brake_system
  if (lhs->fault_brake_system != rhs->fault_brake_system) {
    return false;
  }
  // brake_pressure_fdbk_front
  if (lhs->brake_pressure_fdbk_front != rhs->brake_pressure_fdbk_front) {
    return false;
  }
  // brake_pressure_fdbk_rear
  if (lhs->brake_pressure_fdbk_rear != rhs->brake_pressure_fdbk_rear) {
    return false;
  }
  // brk_pressure_fdbk_counter
  if (lhs->brk_pressure_fdbk_counter != rhs->brk_pressure_fdbk_counter) {
    return false;
  }
  // brake_temp_fl
  if (lhs->brake_temp_fl != rhs->brake_temp_fl) {
    return false;
  }
  // brake_temp_fr
  if (lhs->brake_temp_fr != rhs->brake_temp_fr) {
    return false;
  }
  // brake_temp_rl
  if (lhs->brake_temp_rl != rhs->brake_temp_rl) {
    return false;
  }
  // brake_temp_rr
  if (lhs->brake_temp_rr != rhs->brake_temp_rr) {
    return false;
  }
  return true;
}

bool
race_msgs__msg__BrakeReport__copy(
  const race_msgs__msg__BrakeReport * input,
  race_msgs__msg__BrakeReport * output)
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
  // brake_cmd
  output->brake_cmd = input->brake_cmd;
  // brake_pressure_psi
  output->brake_pressure_psi = input->brake_pressure_psi;
  // fault_brake_system
  output->fault_brake_system = input->fault_brake_system;
  // brake_pressure_fdbk_front
  output->brake_pressure_fdbk_front = input->brake_pressure_fdbk_front;
  // brake_pressure_fdbk_rear
  output->brake_pressure_fdbk_rear = input->brake_pressure_fdbk_rear;
  // brk_pressure_fdbk_counter
  output->brk_pressure_fdbk_counter = input->brk_pressure_fdbk_counter;
  // brake_temp_fl
  output->brake_temp_fl = input->brake_temp_fl;
  // brake_temp_fr
  output->brake_temp_fr = input->brake_temp_fr;
  // brake_temp_rl
  output->brake_temp_rl = input->brake_temp_rl;
  // brake_temp_rr
  output->brake_temp_rr = input->brake_temp_rr;
  return true;
}

race_msgs__msg__BrakeReport *
race_msgs__msg__BrakeReport__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__BrakeReport * msg = (race_msgs__msg__BrakeReport *)allocator.allocate(sizeof(race_msgs__msg__BrakeReport), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(race_msgs__msg__BrakeReport));
  bool success = race_msgs__msg__BrakeReport__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
race_msgs__msg__BrakeReport__destroy(race_msgs__msg__BrakeReport * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    race_msgs__msg__BrakeReport__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
race_msgs__msg__BrakeReport__Sequence__init(race_msgs__msg__BrakeReport__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__BrakeReport * data = NULL;

  if (size) {
    data = (race_msgs__msg__BrakeReport *)allocator.zero_allocate(size, sizeof(race_msgs__msg__BrakeReport), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = race_msgs__msg__BrakeReport__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        race_msgs__msg__BrakeReport__fini(&data[i - 1]);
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
race_msgs__msg__BrakeReport__Sequence__fini(race_msgs__msg__BrakeReport__Sequence * array)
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
      race_msgs__msg__BrakeReport__fini(&array->data[i]);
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

race_msgs__msg__BrakeReport__Sequence *
race_msgs__msg__BrakeReport__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__BrakeReport__Sequence * array = (race_msgs__msg__BrakeReport__Sequence *)allocator.allocate(sizeof(race_msgs__msg__BrakeReport__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = race_msgs__msg__BrakeReport__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
race_msgs__msg__BrakeReport__Sequence__destroy(race_msgs__msg__BrakeReport__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    race_msgs__msg__BrakeReport__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
race_msgs__msg__BrakeReport__Sequence__are_equal(const race_msgs__msg__BrakeReport__Sequence * lhs, const race_msgs__msg__BrakeReport__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!race_msgs__msg__BrakeReport__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
race_msgs__msg__BrakeReport__Sequence__copy(
  const race_msgs__msg__BrakeReport__Sequence * input,
  race_msgs__msg__BrakeReport__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(race_msgs__msg__BrakeReport);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    race_msgs__msg__BrakeReport * data =
      (race_msgs__msg__BrakeReport *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!race_msgs__msg__BrakeReport__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          race_msgs__msg__BrakeReport__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!race_msgs__msg__BrakeReport__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
