// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from race_msgs:msg/TireReport.idl
// generated code does not contain a copyright notice
#include "race_msgs/msg/detail/tire_report__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `stamp`
#include "builtin_interfaces/msg/detail/time__functions.h"
// Member `fl_tire_temp_rpt`
// Member `fr_tire_temp_rpt`
// Member `rl_tire_temp_rpt`
// Member `rr_tire_temp_rpt`
#include "race_msgs/msg/detail/tire_temp_reports__functions.h"
// Member `fl_tire_pressure_rpt`
// Member `fr_tire_pressure_rpt`
// Member `rl_tire_pressure_rpt`
// Member `rr_tire_pressure_rpt`
#include "race_msgs/msg/detail/tire_pressure_report__functions.h"
// Member `wheel_potentiometer_rpt`
#include "race_msgs/msg/detail/wheel_potentiometer_report__functions.h"
// Member `wheel_strain_gauge_rpt`
#include "race_msgs/msg/detail/wheel_strain_gauge_report__functions.h"

bool
race_msgs__msg__TireReport__init(race_msgs__msg__TireReport * msg)
{
  if (!msg) {
    return false;
  }
  // stamp
  if (!builtin_interfaces__msg__Time__init(&msg->stamp)) {
    race_msgs__msg__TireReport__fini(msg);
    return false;
  }
  // fl_tire_temp_rpt
  if (!race_msgs__msg__TireTempReports__init(&msg->fl_tire_temp_rpt)) {
    race_msgs__msg__TireReport__fini(msg);
    return false;
  }
  // fr_tire_temp_rpt
  if (!race_msgs__msg__TireTempReports__init(&msg->fr_tire_temp_rpt)) {
    race_msgs__msg__TireReport__fini(msg);
    return false;
  }
  // rl_tire_temp_rpt
  if (!race_msgs__msg__TireTempReports__init(&msg->rl_tire_temp_rpt)) {
    race_msgs__msg__TireReport__fini(msg);
    return false;
  }
  // rr_tire_temp_rpt
  if (!race_msgs__msg__TireTempReports__init(&msg->rr_tire_temp_rpt)) {
    race_msgs__msg__TireReport__fini(msg);
    return false;
  }
  // fl_tire_pressure_rpt
  if (!race_msgs__msg__TirePressureReport__init(&msg->fl_tire_pressure_rpt)) {
    race_msgs__msg__TireReport__fini(msg);
    return false;
  }
  // fr_tire_pressure_rpt
  if (!race_msgs__msg__TirePressureReport__init(&msg->fr_tire_pressure_rpt)) {
    race_msgs__msg__TireReport__fini(msg);
    return false;
  }
  // rl_tire_pressure_rpt
  if (!race_msgs__msg__TirePressureReport__init(&msg->rl_tire_pressure_rpt)) {
    race_msgs__msg__TireReport__fini(msg);
    return false;
  }
  // rr_tire_pressure_rpt
  if (!race_msgs__msg__TirePressureReport__init(&msg->rr_tire_pressure_rpt)) {
    race_msgs__msg__TireReport__fini(msg);
    return false;
  }
  // wheel_potentiometer_rpt
  if (!race_msgs__msg__WheelPotentiometerReport__init(&msg->wheel_potentiometer_rpt)) {
    race_msgs__msg__TireReport__fini(msg);
    return false;
  }
  // wheel_strain_gauge_rpt
  if (!race_msgs__msg__WheelStrainGaugeReport__init(&msg->wheel_strain_gauge_rpt)) {
    race_msgs__msg__TireReport__fini(msg);
    return false;
  }
  return true;
}

void
race_msgs__msg__TireReport__fini(race_msgs__msg__TireReport * msg)
{
  if (!msg) {
    return;
  }
  // stamp
  builtin_interfaces__msg__Time__fini(&msg->stamp);
  // fl_tire_temp_rpt
  race_msgs__msg__TireTempReports__fini(&msg->fl_tire_temp_rpt);
  // fr_tire_temp_rpt
  race_msgs__msg__TireTempReports__fini(&msg->fr_tire_temp_rpt);
  // rl_tire_temp_rpt
  race_msgs__msg__TireTempReports__fini(&msg->rl_tire_temp_rpt);
  // rr_tire_temp_rpt
  race_msgs__msg__TireTempReports__fini(&msg->rr_tire_temp_rpt);
  // fl_tire_pressure_rpt
  race_msgs__msg__TirePressureReport__fini(&msg->fl_tire_pressure_rpt);
  // fr_tire_pressure_rpt
  race_msgs__msg__TirePressureReport__fini(&msg->fr_tire_pressure_rpt);
  // rl_tire_pressure_rpt
  race_msgs__msg__TirePressureReport__fini(&msg->rl_tire_pressure_rpt);
  // rr_tire_pressure_rpt
  race_msgs__msg__TirePressureReport__fini(&msg->rr_tire_pressure_rpt);
  // wheel_potentiometer_rpt
  race_msgs__msg__WheelPotentiometerReport__fini(&msg->wheel_potentiometer_rpt);
  // wheel_strain_gauge_rpt
  race_msgs__msg__WheelStrainGaugeReport__fini(&msg->wheel_strain_gauge_rpt);
}

bool
race_msgs__msg__TireReport__are_equal(const race_msgs__msg__TireReport * lhs, const race_msgs__msg__TireReport * rhs)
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
  // fl_tire_temp_rpt
  if (!race_msgs__msg__TireTempReports__are_equal(
      &(lhs->fl_tire_temp_rpt), &(rhs->fl_tire_temp_rpt)))
  {
    return false;
  }
  // fr_tire_temp_rpt
  if (!race_msgs__msg__TireTempReports__are_equal(
      &(lhs->fr_tire_temp_rpt), &(rhs->fr_tire_temp_rpt)))
  {
    return false;
  }
  // rl_tire_temp_rpt
  if (!race_msgs__msg__TireTempReports__are_equal(
      &(lhs->rl_tire_temp_rpt), &(rhs->rl_tire_temp_rpt)))
  {
    return false;
  }
  // rr_tire_temp_rpt
  if (!race_msgs__msg__TireTempReports__are_equal(
      &(lhs->rr_tire_temp_rpt), &(rhs->rr_tire_temp_rpt)))
  {
    return false;
  }
  // fl_tire_pressure_rpt
  if (!race_msgs__msg__TirePressureReport__are_equal(
      &(lhs->fl_tire_pressure_rpt), &(rhs->fl_tire_pressure_rpt)))
  {
    return false;
  }
  // fr_tire_pressure_rpt
  if (!race_msgs__msg__TirePressureReport__are_equal(
      &(lhs->fr_tire_pressure_rpt), &(rhs->fr_tire_pressure_rpt)))
  {
    return false;
  }
  // rl_tire_pressure_rpt
  if (!race_msgs__msg__TirePressureReport__are_equal(
      &(lhs->rl_tire_pressure_rpt), &(rhs->rl_tire_pressure_rpt)))
  {
    return false;
  }
  // rr_tire_pressure_rpt
  if (!race_msgs__msg__TirePressureReport__are_equal(
      &(lhs->rr_tire_pressure_rpt), &(rhs->rr_tire_pressure_rpt)))
  {
    return false;
  }
  // wheel_potentiometer_rpt
  if (!race_msgs__msg__WheelPotentiometerReport__are_equal(
      &(lhs->wheel_potentiometer_rpt), &(rhs->wheel_potentiometer_rpt)))
  {
    return false;
  }
  // wheel_strain_gauge_rpt
  if (!race_msgs__msg__WheelStrainGaugeReport__are_equal(
      &(lhs->wheel_strain_gauge_rpt), &(rhs->wheel_strain_gauge_rpt)))
  {
    return false;
  }
  return true;
}

bool
race_msgs__msg__TireReport__copy(
  const race_msgs__msg__TireReport * input,
  race_msgs__msg__TireReport * output)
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
  // fl_tire_temp_rpt
  if (!race_msgs__msg__TireTempReports__copy(
      &(input->fl_tire_temp_rpt), &(output->fl_tire_temp_rpt)))
  {
    return false;
  }
  // fr_tire_temp_rpt
  if (!race_msgs__msg__TireTempReports__copy(
      &(input->fr_tire_temp_rpt), &(output->fr_tire_temp_rpt)))
  {
    return false;
  }
  // rl_tire_temp_rpt
  if (!race_msgs__msg__TireTempReports__copy(
      &(input->rl_tire_temp_rpt), &(output->rl_tire_temp_rpt)))
  {
    return false;
  }
  // rr_tire_temp_rpt
  if (!race_msgs__msg__TireTempReports__copy(
      &(input->rr_tire_temp_rpt), &(output->rr_tire_temp_rpt)))
  {
    return false;
  }
  // fl_tire_pressure_rpt
  if (!race_msgs__msg__TirePressureReport__copy(
      &(input->fl_tire_pressure_rpt), &(output->fl_tire_pressure_rpt)))
  {
    return false;
  }
  // fr_tire_pressure_rpt
  if (!race_msgs__msg__TirePressureReport__copy(
      &(input->fr_tire_pressure_rpt), &(output->fr_tire_pressure_rpt)))
  {
    return false;
  }
  // rl_tire_pressure_rpt
  if (!race_msgs__msg__TirePressureReport__copy(
      &(input->rl_tire_pressure_rpt), &(output->rl_tire_pressure_rpt)))
  {
    return false;
  }
  // rr_tire_pressure_rpt
  if (!race_msgs__msg__TirePressureReport__copy(
      &(input->rr_tire_pressure_rpt), &(output->rr_tire_pressure_rpt)))
  {
    return false;
  }
  // wheel_potentiometer_rpt
  if (!race_msgs__msg__WheelPotentiometerReport__copy(
      &(input->wheel_potentiometer_rpt), &(output->wheel_potentiometer_rpt)))
  {
    return false;
  }
  // wheel_strain_gauge_rpt
  if (!race_msgs__msg__WheelStrainGaugeReport__copy(
      &(input->wheel_strain_gauge_rpt), &(output->wheel_strain_gauge_rpt)))
  {
    return false;
  }
  return true;
}

race_msgs__msg__TireReport *
race_msgs__msg__TireReport__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__TireReport * msg = (race_msgs__msg__TireReport *)allocator.allocate(sizeof(race_msgs__msg__TireReport), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(race_msgs__msg__TireReport));
  bool success = race_msgs__msg__TireReport__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
race_msgs__msg__TireReport__destroy(race_msgs__msg__TireReport * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    race_msgs__msg__TireReport__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
race_msgs__msg__TireReport__Sequence__init(race_msgs__msg__TireReport__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__TireReport * data = NULL;

  if (size) {
    data = (race_msgs__msg__TireReport *)allocator.zero_allocate(size, sizeof(race_msgs__msg__TireReport), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = race_msgs__msg__TireReport__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        race_msgs__msg__TireReport__fini(&data[i - 1]);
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
race_msgs__msg__TireReport__Sequence__fini(race_msgs__msg__TireReport__Sequence * array)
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
      race_msgs__msg__TireReport__fini(&array->data[i]);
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

race_msgs__msg__TireReport__Sequence *
race_msgs__msg__TireReport__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__msg__TireReport__Sequence * array = (race_msgs__msg__TireReport__Sequence *)allocator.allocate(sizeof(race_msgs__msg__TireReport__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = race_msgs__msg__TireReport__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
race_msgs__msg__TireReport__Sequence__destroy(race_msgs__msg__TireReport__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    race_msgs__msg__TireReport__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
race_msgs__msg__TireReport__Sequence__are_equal(const race_msgs__msg__TireReport__Sequence * lhs, const race_msgs__msg__TireReport__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!race_msgs__msg__TireReport__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
race_msgs__msg__TireReport__Sequence__copy(
  const race_msgs__msg__TireReport__Sequence * input,
  race_msgs__msg__TireReport__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(race_msgs__msg__TireReport);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    race_msgs__msg__TireReport * data =
      (race_msgs__msg__TireReport *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!race_msgs__msg__TireReport__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          race_msgs__msg__TireReport__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!race_msgs__msg__TireReport__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
