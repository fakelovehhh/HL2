// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from race_msgs:srv/UpdateVehicleModel.idl
// generated code does not contain a copyright notice
#include "race_msgs/srv/detail/update_vehicle_model__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"

bool
race_msgs__srv__UpdateVehicleModel_Request__init(race_msgs__srv__UpdateVehicleModel_Request * msg)
{
  if (!msg) {
    return false;
  }
  // input
  return true;
}

void
race_msgs__srv__UpdateVehicleModel_Request__fini(race_msgs__srv__UpdateVehicleModel_Request * msg)
{
  if (!msg) {
    return;
  }
  // input
}

bool
race_msgs__srv__UpdateVehicleModel_Request__are_equal(const race_msgs__srv__UpdateVehicleModel_Request * lhs, const race_msgs__srv__UpdateVehicleModel_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // input
  if (lhs->input != rhs->input) {
    return false;
  }
  return true;
}

bool
race_msgs__srv__UpdateVehicleModel_Request__copy(
  const race_msgs__srv__UpdateVehicleModel_Request * input,
  race_msgs__srv__UpdateVehicleModel_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // input
  output->input = input->input;
  return true;
}

race_msgs__srv__UpdateVehicleModel_Request *
race_msgs__srv__UpdateVehicleModel_Request__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__srv__UpdateVehicleModel_Request * msg = (race_msgs__srv__UpdateVehicleModel_Request *)allocator.allocate(sizeof(race_msgs__srv__UpdateVehicleModel_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(race_msgs__srv__UpdateVehicleModel_Request));
  bool success = race_msgs__srv__UpdateVehicleModel_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
race_msgs__srv__UpdateVehicleModel_Request__destroy(race_msgs__srv__UpdateVehicleModel_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    race_msgs__srv__UpdateVehicleModel_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
race_msgs__srv__UpdateVehicleModel_Request__Sequence__init(race_msgs__srv__UpdateVehicleModel_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__srv__UpdateVehicleModel_Request * data = NULL;

  if (size) {
    data = (race_msgs__srv__UpdateVehicleModel_Request *)allocator.zero_allocate(size, sizeof(race_msgs__srv__UpdateVehicleModel_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = race_msgs__srv__UpdateVehicleModel_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        race_msgs__srv__UpdateVehicleModel_Request__fini(&data[i - 1]);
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
race_msgs__srv__UpdateVehicleModel_Request__Sequence__fini(race_msgs__srv__UpdateVehicleModel_Request__Sequence * array)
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
      race_msgs__srv__UpdateVehicleModel_Request__fini(&array->data[i]);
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

race_msgs__srv__UpdateVehicleModel_Request__Sequence *
race_msgs__srv__UpdateVehicleModel_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__srv__UpdateVehicleModel_Request__Sequence * array = (race_msgs__srv__UpdateVehicleModel_Request__Sequence *)allocator.allocate(sizeof(race_msgs__srv__UpdateVehicleModel_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = race_msgs__srv__UpdateVehicleModel_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
race_msgs__srv__UpdateVehicleModel_Request__Sequence__destroy(race_msgs__srv__UpdateVehicleModel_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    race_msgs__srv__UpdateVehicleModel_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
race_msgs__srv__UpdateVehicleModel_Request__Sequence__are_equal(const race_msgs__srv__UpdateVehicleModel_Request__Sequence * lhs, const race_msgs__srv__UpdateVehicleModel_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!race_msgs__srv__UpdateVehicleModel_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
race_msgs__srv__UpdateVehicleModel_Request__Sequence__copy(
  const race_msgs__srv__UpdateVehicleModel_Request__Sequence * input,
  race_msgs__srv__UpdateVehicleModel_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(race_msgs__srv__UpdateVehicleModel_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    race_msgs__srv__UpdateVehicleModel_Request * data =
      (race_msgs__srv__UpdateVehicleModel_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!race_msgs__srv__UpdateVehicleModel_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          race_msgs__srv__UpdateVehicleModel_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!race_msgs__srv__UpdateVehicleModel_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `output`
#include "std_msgs/msg/detail/float32_multi_array__functions.h"

bool
race_msgs__srv__UpdateVehicleModel_Response__init(race_msgs__srv__UpdateVehicleModel_Response * msg)
{
  if (!msg) {
    return false;
  }
  // output
  if (!std_msgs__msg__Float32MultiArray__Sequence__init(&msg->output, 0)) {
    race_msgs__srv__UpdateVehicleModel_Response__fini(msg);
    return false;
  }
  return true;
}

void
race_msgs__srv__UpdateVehicleModel_Response__fini(race_msgs__srv__UpdateVehicleModel_Response * msg)
{
  if (!msg) {
    return;
  }
  // output
  std_msgs__msg__Float32MultiArray__Sequence__fini(&msg->output);
}

bool
race_msgs__srv__UpdateVehicleModel_Response__are_equal(const race_msgs__srv__UpdateVehicleModel_Response * lhs, const race_msgs__srv__UpdateVehicleModel_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // output
  if (!std_msgs__msg__Float32MultiArray__Sequence__are_equal(
      &(lhs->output), &(rhs->output)))
  {
    return false;
  }
  return true;
}

bool
race_msgs__srv__UpdateVehicleModel_Response__copy(
  const race_msgs__srv__UpdateVehicleModel_Response * input,
  race_msgs__srv__UpdateVehicleModel_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // output
  if (!std_msgs__msg__Float32MultiArray__Sequence__copy(
      &(input->output), &(output->output)))
  {
    return false;
  }
  return true;
}

race_msgs__srv__UpdateVehicleModel_Response *
race_msgs__srv__UpdateVehicleModel_Response__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__srv__UpdateVehicleModel_Response * msg = (race_msgs__srv__UpdateVehicleModel_Response *)allocator.allocate(sizeof(race_msgs__srv__UpdateVehicleModel_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(race_msgs__srv__UpdateVehicleModel_Response));
  bool success = race_msgs__srv__UpdateVehicleModel_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
race_msgs__srv__UpdateVehicleModel_Response__destroy(race_msgs__srv__UpdateVehicleModel_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    race_msgs__srv__UpdateVehicleModel_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
race_msgs__srv__UpdateVehicleModel_Response__Sequence__init(race_msgs__srv__UpdateVehicleModel_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__srv__UpdateVehicleModel_Response * data = NULL;

  if (size) {
    data = (race_msgs__srv__UpdateVehicleModel_Response *)allocator.zero_allocate(size, sizeof(race_msgs__srv__UpdateVehicleModel_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = race_msgs__srv__UpdateVehicleModel_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        race_msgs__srv__UpdateVehicleModel_Response__fini(&data[i - 1]);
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
race_msgs__srv__UpdateVehicleModel_Response__Sequence__fini(race_msgs__srv__UpdateVehicleModel_Response__Sequence * array)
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
      race_msgs__srv__UpdateVehicleModel_Response__fini(&array->data[i]);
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

race_msgs__srv__UpdateVehicleModel_Response__Sequence *
race_msgs__srv__UpdateVehicleModel_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__srv__UpdateVehicleModel_Response__Sequence * array = (race_msgs__srv__UpdateVehicleModel_Response__Sequence *)allocator.allocate(sizeof(race_msgs__srv__UpdateVehicleModel_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = race_msgs__srv__UpdateVehicleModel_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
race_msgs__srv__UpdateVehicleModel_Response__Sequence__destroy(race_msgs__srv__UpdateVehicleModel_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    race_msgs__srv__UpdateVehicleModel_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
race_msgs__srv__UpdateVehicleModel_Response__Sequence__are_equal(const race_msgs__srv__UpdateVehicleModel_Response__Sequence * lhs, const race_msgs__srv__UpdateVehicleModel_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!race_msgs__srv__UpdateVehicleModel_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
race_msgs__srv__UpdateVehicleModel_Response__Sequence__copy(
  const race_msgs__srv__UpdateVehicleModel_Response__Sequence * input,
  race_msgs__srv__UpdateVehicleModel_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(race_msgs__srv__UpdateVehicleModel_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    race_msgs__srv__UpdateVehicleModel_Response * data =
      (race_msgs__srv__UpdateVehicleModel_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!race_msgs__srv__UpdateVehicleModel_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          race_msgs__srv__UpdateVehicleModel_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!race_msgs__srv__UpdateVehicleModel_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `info`
#include "service_msgs/msg/detail/service_event_info__functions.h"
// Member `request`
// Member `response`
// already included above
// #include "race_msgs/srv/detail/update_vehicle_model__functions.h"

bool
race_msgs__srv__UpdateVehicleModel_Event__init(race_msgs__srv__UpdateVehicleModel_Event * msg)
{
  if (!msg) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__init(&msg->info)) {
    race_msgs__srv__UpdateVehicleModel_Event__fini(msg);
    return false;
  }
  // request
  if (!race_msgs__srv__UpdateVehicleModel_Request__Sequence__init(&msg->request, 0)) {
    race_msgs__srv__UpdateVehicleModel_Event__fini(msg);
    return false;
  }
  // response
  if (!race_msgs__srv__UpdateVehicleModel_Response__Sequence__init(&msg->response, 0)) {
    race_msgs__srv__UpdateVehicleModel_Event__fini(msg);
    return false;
  }
  return true;
}

void
race_msgs__srv__UpdateVehicleModel_Event__fini(race_msgs__srv__UpdateVehicleModel_Event * msg)
{
  if (!msg) {
    return;
  }
  // info
  service_msgs__msg__ServiceEventInfo__fini(&msg->info);
  // request
  race_msgs__srv__UpdateVehicleModel_Request__Sequence__fini(&msg->request);
  // response
  race_msgs__srv__UpdateVehicleModel_Response__Sequence__fini(&msg->response);
}

bool
race_msgs__srv__UpdateVehicleModel_Event__are_equal(const race_msgs__srv__UpdateVehicleModel_Event * lhs, const race_msgs__srv__UpdateVehicleModel_Event * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__are_equal(
      &(lhs->info), &(rhs->info)))
  {
    return false;
  }
  // request
  if (!race_msgs__srv__UpdateVehicleModel_Request__Sequence__are_equal(
      &(lhs->request), &(rhs->request)))
  {
    return false;
  }
  // response
  if (!race_msgs__srv__UpdateVehicleModel_Response__Sequence__are_equal(
      &(lhs->response), &(rhs->response)))
  {
    return false;
  }
  return true;
}

bool
race_msgs__srv__UpdateVehicleModel_Event__copy(
  const race_msgs__srv__UpdateVehicleModel_Event * input,
  race_msgs__srv__UpdateVehicleModel_Event * output)
{
  if (!input || !output) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__copy(
      &(input->info), &(output->info)))
  {
    return false;
  }
  // request
  if (!race_msgs__srv__UpdateVehicleModel_Request__Sequence__copy(
      &(input->request), &(output->request)))
  {
    return false;
  }
  // response
  if (!race_msgs__srv__UpdateVehicleModel_Response__Sequence__copy(
      &(input->response), &(output->response)))
  {
    return false;
  }
  return true;
}

race_msgs__srv__UpdateVehicleModel_Event *
race_msgs__srv__UpdateVehicleModel_Event__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__srv__UpdateVehicleModel_Event * msg = (race_msgs__srv__UpdateVehicleModel_Event *)allocator.allocate(sizeof(race_msgs__srv__UpdateVehicleModel_Event), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(race_msgs__srv__UpdateVehicleModel_Event));
  bool success = race_msgs__srv__UpdateVehicleModel_Event__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
race_msgs__srv__UpdateVehicleModel_Event__destroy(race_msgs__srv__UpdateVehicleModel_Event * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    race_msgs__srv__UpdateVehicleModel_Event__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
race_msgs__srv__UpdateVehicleModel_Event__Sequence__init(race_msgs__srv__UpdateVehicleModel_Event__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__srv__UpdateVehicleModel_Event * data = NULL;

  if (size) {
    data = (race_msgs__srv__UpdateVehicleModel_Event *)allocator.zero_allocate(size, sizeof(race_msgs__srv__UpdateVehicleModel_Event), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = race_msgs__srv__UpdateVehicleModel_Event__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        race_msgs__srv__UpdateVehicleModel_Event__fini(&data[i - 1]);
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
race_msgs__srv__UpdateVehicleModel_Event__Sequence__fini(race_msgs__srv__UpdateVehicleModel_Event__Sequence * array)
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
      race_msgs__srv__UpdateVehicleModel_Event__fini(&array->data[i]);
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

race_msgs__srv__UpdateVehicleModel_Event__Sequence *
race_msgs__srv__UpdateVehicleModel_Event__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  race_msgs__srv__UpdateVehicleModel_Event__Sequence * array = (race_msgs__srv__UpdateVehicleModel_Event__Sequence *)allocator.allocate(sizeof(race_msgs__srv__UpdateVehicleModel_Event__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = race_msgs__srv__UpdateVehicleModel_Event__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
race_msgs__srv__UpdateVehicleModel_Event__Sequence__destroy(race_msgs__srv__UpdateVehicleModel_Event__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    race_msgs__srv__UpdateVehicleModel_Event__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
race_msgs__srv__UpdateVehicleModel_Event__Sequence__are_equal(const race_msgs__srv__UpdateVehicleModel_Event__Sequence * lhs, const race_msgs__srv__UpdateVehicleModel_Event__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!race_msgs__srv__UpdateVehicleModel_Event__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
race_msgs__srv__UpdateVehicleModel_Event__Sequence__copy(
  const race_msgs__srv__UpdateVehicleModel_Event__Sequence * input,
  race_msgs__srv__UpdateVehicleModel_Event__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(race_msgs__srv__UpdateVehicleModel_Event);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    race_msgs__srv__UpdateVehicleModel_Event * data =
      (race_msgs__srv__UpdateVehicleModel_Event *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!race_msgs__srv__UpdateVehicleModel_Event__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          race_msgs__srv__UpdateVehicleModel_Event__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!race_msgs__srv__UpdateVehicleModel_Event__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
