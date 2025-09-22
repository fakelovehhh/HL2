// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from race_msgs:msg/TireTempReport.idl
// generated code does not contain a copyright notice
#include "race_msgs/msg/detail/tire_temp_report__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `stamp`
#include "builtin_interfaces/msg/detail/time__functions.h"

bool
race_msgs__msg__TireTempReport__init(race_msgs__msg__TireTempReport * msg)
{
  if (!msg) {
    return false;
  }
  // stamp
  if (!builtin_interfaces__msg__Time__init(&msg->stamp)) {
    race_msgs__msg__TireTempReport__fini(msg);
    return false;
  }
  // lf_inner_temp
  // lf_middle_temp
  // lf_outer_temp
  // lr_inner_temp
  // lr_middle_temp
  // lr_outer_temp
  // rf_inner_temp
  // rf_middle_temp
  // rf_outer_temp
  // rr_inner_temp
  // rr_middle_temp
  // rr_outer_temp
  // lfc_inner_temp
  // lfc_middle_temp
  // lfc_outer_temp
  // lrc_inner_temp
  // lrc_middle_temp
  // lrc_outer_temp
  // rfc_inner_temp
  // rfc_middle_temp
  // rfc_outer_temp
  // rrc_inner_temp
  // rrc_middle_temp
  // rrc_outer_temp
  return true;
}

void
race_msgs__msg__TireTempReport__fini(race_msgs__msg__TireTempReport * msg)
{
  if (!msg) {
    return;
  }
  // stamp
  builtin_interfaces__msg__Time__fini(&msg->stamp);
  // lf_inner_temp
  // lf_middle_temp
  // lf_outer_temp
  // lr_inner_temp
  // lr_middle_temp
  // lr_outer_temp
  // rf_inner_temp
  // rf_middle_temp
  // rf_outer_temp
  // rr_inner_temp
  // rr_middle_temp
  // rr_outer_temp
  // lfc_inner_temp
  // lfc_middle_temp
  // lfc_outer_temp
  // lrc_inner_temp
  // lrc_middle_temp
  // lrc_outer_temp
  // rfc_inner_temp
  // rfc_middle_temp
  // rfc_outer_temp
  // rrc_inner_temp
  // rrc_middle_temp
  // rrc_outer_temp
}

bool
race_msgs__msg__TireTempReport__are_equal(const race_msgs__msg__TireTempReport * lhs, const race_msgs__msg__TireTempReport * rhs)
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
  // lf_inner_temp
  if (lhs->lf_inner_temp != rhs->lf_inner_temp) {
    return false;
  }
  // lf_middle_temp
  if (lhs->lf_middle_temp != rhs->lf_middle_temp) {
    return false;
  }
  // lf_outer_temp
  if (lhs->lf_outer_temp != rhs->lf_outer_temp) {
    return false;
  }
  // lr_inner_temp
  if (lhs->lr_inner_temp != rhs->lr_inner_temp) {
    return false;
  }
  // lr_middle_temp
  if (lhs->lr_middle_temp != rhs->lr_middle_temp) {
    return false;
  }
  // lr_outer_temp
  if (lhs->lr_outer_temp != rhs->lr_outer_temp) {
    return false;
  }
  // rf_inner_temp
  if (lhs->rf_inner_temp != rhs->rf_inner_temp) {
    return false;
  }
  // rf_middle_temp
  if (lhs->rf_middle_temp != rhs->rf_middle_temp) {
    return false;
  }
  // rf_outer_temp
  if (lhs->rf_outer_temp != rhs->rf_outer_temp) {
    return false;
  }
  // rr_inner_temp
  if (lhs->rr_inner_temp != rhs->rr_inner_temp) {
    return false;
  }
  // rr_middle_temp
  if (lhs->rr_middle_temp != rhs->rr_middle_temp) {
    return false;
  }
  // rr_outer_temp
  if (lhs->rr_outer_temp != rhs->rr_outer_temp) {
    return false;
  }
  // lfc_inner_temp
  if (lhs->lfc_inner_temp != rhs->lfc_inner_temp) {
    return false;
  }
  // lfc_middle_temp
  if (lhs->lfc_middle_temp != rhs->lfc_middle_temp) {
    return false;
  }
  // lfc_outer_temp
  if (lhs->lfc_outer_temp != rhs->lfc_outer_temp) {
    return false;
  }
  // lrc_inner_temp
  if (lhs->lrc_inner_temp != rhs->lrc_inner_temp) {
    return false;
  }
  // lrc_middle_temp
  if (lhs->lrc_middle_temp != rhs->lrc_middle_temp) {
    return false;
  }
  // lrc_outer_temp
  if (lhs->lrc_outer_temp != rhs->lrc_outer_temp) {
    return false;
  }
  // rfc_inner_temp
  if (lhs->rfc_inner_temp != rhs->rfc_inner_temp) {
    return false;
  }
  // rfc_middle_temp
  if (lhs->rfc_middle_temp != rhs->rfc_middle_temp) {
    return false;
  }
  // rfc_outer_temp
  if (lhs->rfc_outer_temp != rhs->rfc_outer_temp) {
    return false;
  }
  // rrc_inner_temp
  if (lhs->rrc_inner_temp != rhs->rrc_inner_temp) {
    return false;
  }
  // rrc_middle_temp
  if (lhs->rrc_middle_temp != rhs->rrc_middle_temp) {
    return false;
  }
  // rrc_outer_temp
  if (lhs->rrc_outer_temp != rhs->rrc_outer_temp) {
    return false;
  }
  return true;
}

bool
race_msgs__msg__TireTempReport__copy(
  const race_msgs__msg__TireTempReport * input,
  race_msgs__msg__TireTempReport * output)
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
  // lf_inner_temp
  output->lf_inner_temp = input->lf_inner_temp;
  // lf_middle_temp
  output->lf_middle_temp = input->lf_middle_temp;
  // lf_outer_temp
  output->lf_outer_temp = input->lf_outer_temp;
  // lr_inner_temp
  output->lr_inner_temp = input->lr_inner_temp;
  // lr_middle_temp
  output->lr_middle_temp = input->lr_middle_temp;
  // lr_outer_temp
  output->lr_outer_temp = input->lr_outer_temp;
  // rf_inner_temp
  output->rf_inner_temp = input->rf_inner_temp;
  // rf_middle_temp
  output->rf_middle_temp = input->rf_middle_temp;
  // rf_outer_temp
  output->rf_outer_temp = input->rf_outer_temp;
  // rr_inner_temp
  output->rr_inner_temp = input->rr_inner_temp;
  // rr_middle_temp
  output->rr_middle_temp = input->rr_middle_temp;
  // rr_outer_temp
  output->rr_outer_temp = input->rr_outer_temp;
  // lfc_inner_temp
  output->lfc_inner_temp = input->lfc_inner_temp;
  // lfc_middle_temp
  output->lfc_middle_temp = input->lfc_middle_temp;
  // lfc_outer_temp
  output->lfc_outer_temp = input->lfc_outer_temp;
  // lrc_inner_temp
  output->lrc_inner_temp = input->lrc_inner_temp;
  // lrc_middle_temp
  output->lrc_middle_temp = input->lrc_middle_temp;
  // lrc_outer_temp
  output->lrc_outer_temp = input->lrc_outer_temp;
  // rfc_inner_temp
  output->rfc_inner_temp = input->rfc_inner_temp;
  // rfc_middle_temp
  output->rfc_middle_temp = input->rfc_middle_temp;
  // rfc_outer_temp
  output->rfc_outer_temp = input->rfc_outer_temp;
  // rrc_inner_temp
  output->rrc_inner_temp = input->rrc_inner_temp;
  // rrc_middle_temp
  output->rrc_middle_temp = input->rrc_middle_temp;
  // rrc_outer_temp
  output->rrc_outer_temp = input->rrc_outer_temp;
  return true;
}

race_msgs__msg__TireTempReport *
race_msgs__msg__TireTempReport__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__TireTempReport * msg = (race_msgs__msg__TireTempReport *)allocator.allocate(sizeof(race_msgs__msg__TireTempReport), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(race_msgs__msg__TireTempReport));
  bool success = race_msgs__msg__TireTempReport__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
race_msgs__msg__TireTempReport__destroy(race_msgs__msg__TireTempReport * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    race_msgs__msg__TireTempReport__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
race_msgs__msg__TireTempReport__Sequence__init(race_msgs__msg__TireTempReport__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__TireTempReport * data = NULL;

  if (size) {
    data = (race_msgs__msg__TireTempReport *)allocator.zero_allocate(size, sizeof(race_msgs__msg__TireTempReport), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = race_msgs__msg__TireTempReport__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        race_msgs__msg__TireTempReport__fini(&data[i - 1]);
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
race_msgs__msg__TireTempReport__Sequence__fini(race_msgs__msg__TireTempReport__Sequence * array)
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
      race_msgs__msg__TireTempReport__fini(&array->data[i]);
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

race_msgs__msg__TireTempReport__Sequence *
race_msgs__msg__TireTempReport__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__TireTempReport__Sequence * array = (race_msgs__msg__TireTempReport__Sequence *)allocator.allocate(sizeof(race_msgs__msg__TireTempReport__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = race_msgs__msg__TireTempReport__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
race_msgs__msg__TireTempReport__Sequence__destroy(race_msgs__msg__TireTempReport__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    race_msgs__msg__TireTempReport__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
race_msgs__msg__TireTempReport__Sequence__are_equal(const race_msgs__msg__TireTempReport__Sequence * lhs, const race_msgs__msg__TireTempReport__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!race_msgs__msg__TireTempReport__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
race_msgs__msg__TireTempReport__Sequence__copy(
  const race_msgs__msg__TireTempReport__Sequence * input,
  race_msgs__msg__TireTempReport__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(race_msgs__msg__TireTempReport);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    race_msgs__msg__TireTempReport * data =
      (race_msgs__msg__TireTempReport *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!race_msgs__msg__TireTempReport__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          race_msgs__msg__TireTempReport__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!race_msgs__msg__TireTempReport__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
