// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from race_msgs:srv/UpdateVehicleModel.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "race_msgs/srv/detail/update_vehicle_model__rosidl_typesupport_introspection_c.h"
#include "race_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "race_msgs/srv/detail/update_vehicle_model__functions.h"
#include "race_msgs/srv/detail/update_vehicle_model__struct.h"


#ifdef __cplusplus
extern "C"
{
#endif

void race_msgs__srv__UpdateVehicleModel_Request__rosidl_typesupport_introspection_c__UpdateVehicleModel_Request_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  race_msgs__srv__UpdateVehicleModel_Request__init(message_memory);
}

void race_msgs__srv__UpdateVehicleModel_Request__rosidl_typesupport_introspection_c__UpdateVehicleModel_Request_fini_function(void * message_memory)
{
  race_msgs__srv__UpdateVehicleModel_Request__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember race_msgs__srv__UpdateVehicleModel_Request__rosidl_typesupport_introspection_c__UpdateVehicleModel_Request_message_member_array[1] = {
  {
    "input",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__srv__UpdateVehicleModel_Request, input),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers race_msgs__srv__UpdateVehicleModel_Request__rosidl_typesupport_introspection_c__UpdateVehicleModel_Request_message_members = {
  "race_msgs__srv",  // message namespace
  "UpdateVehicleModel_Request",  // message name
  1,  // number of fields
  sizeof(race_msgs__srv__UpdateVehicleModel_Request),
  race_msgs__srv__UpdateVehicleModel_Request__rosidl_typesupport_introspection_c__UpdateVehicleModel_Request_message_member_array,  // message members
  race_msgs__srv__UpdateVehicleModel_Request__rosidl_typesupport_introspection_c__UpdateVehicleModel_Request_init_function,  // function to initialize message memory (memory has to be allocated)
  race_msgs__srv__UpdateVehicleModel_Request__rosidl_typesupport_introspection_c__UpdateVehicleModel_Request_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t race_msgs__srv__UpdateVehicleModel_Request__rosidl_typesupport_introspection_c__UpdateVehicleModel_Request_message_type_support_handle = {
  0,
  &race_msgs__srv__UpdateVehicleModel_Request__rosidl_typesupport_introspection_c__UpdateVehicleModel_Request_message_members,
  get_message_typesupport_handle_function,
  &race_msgs__srv__UpdateVehicleModel_Request__get_type_hash,
  &race_msgs__srv__UpdateVehicleModel_Request__get_type_description,
  &race_msgs__srv__UpdateVehicleModel_Request__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_race_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, race_msgs, srv, UpdateVehicleModel_Request)() {
  if (!race_msgs__srv__UpdateVehicleModel_Request__rosidl_typesupport_introspection_c__UpdateVehicleModel_Request_message_type_support_handle.typesupport_identifier) {
    race_msgs__srv__UpdateVehicleModel_Request__rosidl_typesupport_introspection_c__UpdateVehicleModel_Request_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &race_msgs__srv__UpdateVehicleModel_Request__rosidl_typesupport_introspection_c__UpdateVehicleModel_Request_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "race_msgs/srv/detail/update_vehicle_model__rosidl_typesupport_introspection_c.h"
// already included above
// #include "race_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "race_msgs/srv/detail/update_vehicle_model__functions.h"
// already included above
// #include "race_msgs/srv/detail/update_vehicle_model__struct.h"


// Include directives for member types
// Member `output`
#include "std_msgs/msg/float32_multi_array.h"
// Member `output`
#include "std_msgs/msg/detail/float32_multi_array__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void race_msgs__srv__UpdateVehicleModel_Response__rosidl_typesupport_introspection_c__UpdateVehicleModel_Response_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  race_msgs__srv__UpdateVehicleModel_Response__init(message_memory);
}

void race_msgs__srv__UpdateVehicleModel_Response__rosidl_typesupport_introspection_c__UpdateVehicleModel_Response_fini_function(void * message_memory)
{
  race_msgs__srv__UpdateVehicleModel_Response__fini(message_memory);
}

size_t race_msgs__srv__UpdateVehicleModel_Response__rosidl_typesupport_introspection_c__size_function__UpdateVehicleModel_Response__output(
  const void * untyped_member)
{
  const std_msgs__msg__Float32MultiArray__Sequence * member =
    (const std_msgs__msg__Float32MultiArray__Sequence *)(untyped_member);
  return member->size;
}

const void * race_msgs__srv__UpdateVehicleModel_Response__rosidl_typesupport_introspection_c__get_const_function__UpdateVehicleModel_Response__output(
  const void * untyped_member, size_t index)
{
  const std_msgs__msg__Float32MultiArray__Sequence * member =
    (const std_msgs__msg__Float32MultiArray__Sequence *)(untyped_member);
  return &member->data[index];
}

void * race_msgs__srv__UpdateVehicleModel_Response__rosidl_typesupport_introspection_c__get_function__UpdateVehicleModel_Response__output(
  void * untyped_member, size_t index)
{
  std_msgs__msg__Float32MultiArray__Sequence * member =
    (std_msgs__msg__Float32MultiArray__Sequence *)(untyped_member);
  return &member->data[index];
}

void race_msgs__srv__UpdateVehicleModel_Response__rosidl_typesupport_introspection_c__fetch_function__UpdateVehicleModel_Response__output(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const std_msgs__msg__Float32MultiArray * item =
    ((const std_msgs__msg__Float32MultiArray *)
    race_msgs__srv__UpdateVehicleModel_Response__rosidl_typesupport_introspection_c__get_const_function__UpdateVehicleModel_Response__output(untyped_member, index));
  std_msgs__msg__Float32MultiArray * value =
    (std_msgs__msg__Float32MultiArray *)(untyped_value);
  *value = *item;
}

void race_msgs__srv__UpdateVehicleModel_Response__rosidl_typesupport_introspection_c__assign_function__UpdateVehicleModel_Response__output(
  void * untyped_member, size_t index, const void * untyped_value)
{
  std_msgs__msg__Float32MultiArray * item =
    ((std_msgs__msg__Float32MultiArray *)
    race_msgs__srv__UpdateVehicleModel_Response__rosidl_typesupport_introspection_c__get_function__UpdateVehicleModel_Response__output(untyped_member, index));
  const std_msgs__msg__Float32MultiArray * value =
    (const std_msgs__msg__Float32MultiArray *)(untyped_value);
  *item = *value;
}

bool race_msgs__srv__UpdateVehicleModel_Response__rosidl_typesupport_introspection_c__resize_function__UpdateVehicleModel_Response__output(
  void * untyped_member, size_t size)
{
  std_msgs__msg__Float32MultiArray__Sequence * member =
    (std_msgs__msg__Float32MultiArray__Sequence *)(untyped_member);
  std_msgs__msg__Float32MultiArray__Sequence__fini(member);
  return std_msgs__msg__Float32MultiArray__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember race_msgs__srv__UpdateVehicleModel_Response__rosidl_typesupport_introspection_c__UpdateVehicleModel_Response_message_member_array[1] = {
  {
    "output",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__srv__UpdateVehicleModel_Response, output),  // bytes offset in struct
    NULL,  // default value
    race_msgs__srv__UpdateVehicleModel_Response__rosidl_typesupport_introspection_c__size_function__UpdateVehicleModel_Response__output,  // size() function pointer
    race_msgs__srv__UpdateVehicleModel_Response__rosidl_typesupport_introspection_c__get_const_function__UpdateVehicleModel_Response__output,  // get_const(index) function pointer
    race_msgs__srv__UpdateVehicleModel_Response__rosidl_typesupport_introspection_c__get_function__UpdateVehicleModel_Response__output,  // get(index) function pointer
    race_msgs__srv__UpdateVehicleModel_Response__rosidl_typesupport_introspection_c__fetch_function__UpdateVehicleModel_Response__output,  // fetch(index, &value) function pointer
    race_msgs__srv__UpdateVehicleModel_Response__rosidl_typesupport_introspection_c__assign_function__UpdateVehicleModel_Response__output,  // assign(index, value) function pointer
    race_msgs__srv__UpdateVehicleModel_Response__rosidl_typesupport_introspection_c__resize_function__UpdateVehicleModel_Response__output  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers race_msgs__srv__UpdateVehicleModel_Response__rosidl_typesupport_introspection_c__UpdateVehicleModel_Response_message_members = {
  "race_msgs__srv",  // message namespace
  "UpdateVehicleModel_Response",  // message name
  1,  // number of fields
  sizeof(race_msgs__srv__UpdateVehicleModel_Response),
  race_msgs__srv__UpdateVehicleModel_Response__rosidl_typesupport_introspection_c__UpdateVehicleModel_Response_message_member_array,  // message members
  race_msgs__srv__UpdateVehicleModel_Response__rosidl_typesupport_introspection_c__UpdateVehicleModel_Response_init_function,  // function to initialize message memory (memory has to be allocated)
  race_msgs__srv__UpdateVehicleModel_Response__rosidl_typesupport_introspection_c__UpdateVehicleModel_Response_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t race_msgs__srv__UpdateVehicleModel_Response__rosidl_typesupport_introspection_c__UpdateVehicleModel_Response_message_type_support_handle = {
  0,
  &race_msgs__srv__UpdateVehicleModel_Response__rosidl_typesupport_introspection_c__UpdateVehicleModel_Response_message_members,
  get_message_typesupport_handle_function,
  &race_msgs__srv__UpdateVehicleModel_Response__get_type_hash,
  &race_msgs__srv__UpdateVehicleModel_Response__get_type_description,
  &race_msgs__srv__UpdateVehicleModel_Response__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_race_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, race_msgs, srv, UpdateVehicleModel_Response)() {
  race_msgs__srv__UpdateVehicleModel_Response__rosidl_typesupport_introspection_c__UpdateVehicleModel_Response_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, std_msgs, msg, Float32MultiArray)();
  if (!race_msgs__srv__UpdateVehicleModel_Response__rosidl_typesupport_introspection_c__UpdateVehicleModel_Response_message_type_support_handle.typesupport_identifier) {
    race_msgs__srv__UpdateVehicleModel_Response__rosidl_typesupport_introspection_c__UpdateVehicleModel_Response_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &race_msgs__srv__UpdateVehicleModel_Response__rosidl_typesupport_introspection_c__UpdateVehicleModel_Response_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "race_msgs/srv/detail/update_vehicle_model__rosidl_typesupport_introspection_c.h"
// already included above
// #include "race_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "race_msgs/srv/detail/update_vehicle_model__functions.h"
// already included above
// #include "race_msgs/srv/detail/update_vehicle_model__struct.h"


// Include directives for member types
// Member `info`
#include "service_msgs/msg/service_event_info.h"
// Member `info`
#include "service_msgs/msg/detail/service_event_info__rosidl_typesupport_introspection_c.h"
// Member `request`
// Member `response`
#include "race_msgs/srv/update_vehicle_model.h"
// Member `request`
// Member `response`
// already included above
// #include "race_msgs/srv/detail/update_vehicle_model__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void race_msgs__srv__UpdateVehicleModel_Event__rosidl_typesupport_introspection_c__UpdateVehicleModel_Event_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  race_msgs__srv__UpdateVehicleModel_Event__init(message_memory);
}

void race_msgs__srv__UpdateVehicleModel_Event__rosidl_typesupport_introspection_c__UpdateVehicleModel_Event_fini_function(void * message_memory)
{
  race_msgs__srv__UpdateVehicleModel_Event__fini(message_memory);
}

size_t race_msgs__srv__UpdateVehicleModel_Event__rosidl_typesupport_introspection_c__size_function__UpdateVehicleModel_Event__request(
  const void * untyped_member)
{
  const race_msgs__srv__UpdateVehicleModel_Request__Sequence * member =
    (const race_msgs__srv__UpdateVehicleModel_Request__Sequence *)(untyped_member);
  return member->size;
}

const void * race_msgs__srv__UpdateVehicleModel_Event__rosidl_typesupport_introspection_c__get_const_function__UpdateVehicleModel_Event__request(
  const void * untyped_member, size_t index)
{
  const race_msgs__srv__UpdateVehicleModel_Request__Sequence * member =
    (const race_msgs__srv__UpdateVehicleModel_Request__Sequence *)(untyped_member);
  return &member->data[index];
}

void * race_msgs__srv__UpdateVehicleModel_Event__rosidl_typesupport_introspection_c__get_function__UpdateVehicleModel_Event__request(
  void * untyped_member, size_t index)
{
  race_msgs__srv__UpdateVehicleModel_Request__Sequence * member =
    (race_msgs__srv__UpdateVehicleModel_Request__Sequence *)(untyped_member);
  return &member->data[index];
}

void race_msgs__srv__UpdateVehicleModel_Event__rosidl_typesupport_introspection_c__fetch_function__UpdateVehicleModel_Event__request(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const race_msgs__srv__UpdateVehicleModel_Request * item =
    ((const race_msgs__srv__UpdateVehicleModel_Request *)
    race_msgs__srv__UpdateVehicleModel_Event__rosidl_typesupport_introspection_c__get_const_function__UpdateVehicleModel_Event__request(untyped_member, index));
  race_msgs__srv__UpdateVehicleModel_Request * value =
    (race_msgs__srv__UpdateVehicleModel_Request *)(untyped_value);
  *value = *item;
}

void race_msgs__srv__UpdateVehicleModel_Event__rosidl_typesupport_introspection_c__assign_function__UpdateVehicleModel_Event__request(
  void * untyped_member, size_t index, const void * untyped_value)
{
  race_msgs__srv__UpdateVehicleModel_Request * item =
    ((race_msgs__srv__UpdateVehicleModel_Request *)
    race_msgs__srv__UpdateVehicleModel_Event__rosidl_typesupport_introspection_c__get_function__UpdateVehicleModel_Event__request(untyped_member, index));
  const race_msgs__srv__UpdateVehicleModel_Request * value =
    (const race_msgs__srv__UpdateVehicleModel_Request *)(untyped_value);
  *item = *value;
}

bool race_msgs__srv__UpdateVehicleModel_Event__rosidl_typesupport_introspection_c__resize_function__UpdateVehicleModel_Event__request(
  void * untyped_member, size_t size)
{
  race_msgs__srv__UpdateVehicleModel_Request__Sequence * member =
    (race_msgs__srv__UpdateVehicleModel_Request__Sequence *)(untyped_member);
  race_msgs__srv__UpdateVehicleModel_Request__Sequence__fini(member);
  return race_msgs__srv__UpdateVehicleModel_Request__Sequence__init(member, size);
}

size_t race_msgs__srv__UpdateVehicleModel_Event__rosidl_typesupport_introspection_c__size_function__UpdateVehicleModel_Event__response(
  const void * untyped_member)
{
  const race_msgs__srv__UpdateVehicleModel_Response__Sequence * member =
    (const race_msgs__srv__UpdateVehicleModel_Response__Sequence *)(untyped_member);
  return member->size;
}

const void * race_msgs__srv__UpdateVehicleModel_Event__rosidl_typesupport_introspection_c__get_const_function__UpdateVehicleModel_Event__response(
  const void * untyped_member, size_t index)
{
  const race_msgs__srv__UpdateVehicleModel_Response__Sequence * member =
    (const race_msgs__srv__UpdateVehicleModel_Response__Sequence *)(untyped_member);
  return &member->data[index];
}

void * race_msgs__srv__UpdateVehicleModel_Event__rosidl_typesupport_introspection_c__get_function__UpdateVehicleModel_Event__response(
  void * untyped_member, size_t index)
{
  race_msgs__srv__UpdateVehicleModel_Response__Sequence * member =
    (race_msgs__srv__UpdateVehicleModel_Response__Sequence *)(untyped_member);
  return &member->data[index];
}

void race_msgs__srv__UpdateVehicleModel_Event__rosidl_typesupport_introspection_c__fetch_function__UpdateVehicleModel_Event__response(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const race_msgs__srv__UpdateVehicleModel_Response * item =
    ((const race_msgs__srv__UpdateVehicleModel_Response *)
    race_msgs__srv__UpdateVehicleModel_Event__rosidl_typesupport_introspection_c__get_const_function__UpdateVehicleModel_Event__response(untyped_member, index));
  race_msgs__srv__UpdateVehicleModel_Response * value =
    (race_msgs__srv__UpdateVehicleModel_Response *)(untyped_value);
  *value = *item;
}

void race_msgs__srv__UpdateVehicleModel_Event__rosidl_typesupport_introspection_c__assign_function__UpdateVehicleModel_Event__response(
  void * untyped_member, size_t index, const void * untyped_value)
{
  race_msgs__srv__UpdateVehicleModel_Response * item =
    ((race_msgs__srv__UpdateVehicleModel_Response *)
    race_msgs__srv__UpdateVehicleModel_Event__rosidl_typesupport_introspection_c__get_function__UpdateVehicleModel_Event__response(untyped_member, index));
  const race_msgs__srv__UpdateVehicleModel_Response * value =
    (const race_msgs__srv__UpdateVehicleModel_Response *)(untyped_value);
  *item = *value;
}

bool race_msgs__srv__UpdateVehicleModel_Event__rosidl_typesupport_introspection_c__resize_function__UpdateVehicleModel_Event__response(
  void * untyped_member, size_t size)
{
  race_msgs__srv__UpdateVehicleModel_Response__Sequence * member =
    (race_msgs__srv__UpdateVehicleModel_Response__Sequence *)(untyped_member);
  race_msgs__srv__UpdateVehicleModel_Response__Sequence__fini(member);
  return race_msgs__srv__UpdateVehicleModel_Response__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember race_msgs__srv__UpdateVehicleModel_Event__rosidl_typesupport_introspection_c__UpdateVehicleModel_Event_message_member_array[3] = {
  {
    "info",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__srv__UpdateVehicleModel_Event, info),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "request",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    true,  // is array
    1,  // array size
    true,  // is upper bound
    offsetof(race_msgs__srv__UpdateVehicleModel_Event, request),  // bytes offset in struct
    NULL,  // default value
    race_msgs__srv__UpdateVehicleModel_Event__rosidl_typesupport_introspection_c__size_function__UpdateVehicleModel_Event__request,  // size() function pointer
    race_msgs__srv__UpdateVehicleModel_Event__rosidl_typesupport_introspection_c__get_const_function__UpdateVehicleModel_Event__request,  // get_const(index) function pointer
    race_msgs__srv__UpdateVehicleModel_Event__rosidl_typesupport_introspection_c__get_function__UpdateVehicleModel_Event__request,  // get(index) function pointer
    race_msgs__srv__UpdateVehicleModel_Event__rosidl_typesupport_introspection_c__fetch_function__UpdateVehicleModel_Event__request,  // fetch(index, &value) function pointer
    race_msgs__srv__UpdateVehicleModel_Event__rosidl_typesupport_introspection_c__assign_function__UpdateVehicleModel_Event__request,  // assign(index, value) function pointer
    race_msgs__srv__UpdateVehicleModel_Event__rosidl_typesupport_introspection_c__resize_function__UpdateVehicleModel_Event__request  // resize(index) function pointer
  },
  {
    "response",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    true,  // is array
    1,  // array size
    true,  // is upper bound
    offsetof(race_msgs__srv__UpdateVehicleModel_Event, response),  // bytes offset in struct
    NULL,  // default value
    race_msgs__srv__UpdateVehicleModel_Event__rosidl_typesupport_introspection_c__size_function__UpdateVehicleModel_Event__response,  // size() function pointer
    race_msgs__srv__UpdateVehicleModel_Event__rosidl_typesupport_introspection_c__get_const_function__UpdateVehicleModel_Event__response,  // get_const(index) function pointer
    race_msgs__srv__UpdateVehicleModel_Event__rosidl_typesupport_introspection_c__get_function__UpdateVehicleModel_Event__response,  // get(index) function pointer
    race_msgs__srv__UpdateVehicleModel_Event__rosidl_typesupport_introspection_c__fetch_function__UpdateVehicleModel_Event__response,  // fetch(index, &value) function pointer
    race_msgs__srv__UpdateVehicleModel_Event__rosidl_typesupport_introspection_c__assign_function__UpdateVehicleModel_Event__response,  // assign(index, value) function pointer
    race_msgs__srv__UpdateVehicleModel_Event__rosidl_typesupport_introspection_c__resize_function__UpdateVehicleModel_Event__response  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers race_msgs__srv__UpdateVehicleModel_Event__rosidl_typesupport_introspection_c__UpdateVehicleModel_Event_message_members = {
  "race_msgs__srv",  // message namespace
  "UpdateVehicleModel_Event",  // message name
  3,  // number of fields
  sizeof(race_msgs__srv__UpdateVehicleModel_Event),
  race_msgs__srv__UpdateVehicleModel_Event__rosidl_typesupport_introspection_c__UpdateVehicleModel_Event_message_member_array,  // message members
  race_msgs__srv__UpdateVehicleModel_Event__rosidl_typesupport_introspection_c__UpdateVehicleModel_Event_init_function,  // function to initialize message memory (memory has to be allocated)
  race_msgs__srv__UpdateVehicleModel_Event__rosidl_typesupport_introspection_c__UpdateVehicleModel_Event_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t race_msgs__srv__UpdateVehicleModel_Event__rosidl_typesupport_introspection_c__UpdateVehicleModel_Event_message_type_support_handle = {
  0,
  &race_msgs__srv__UpdateVehicleModel_Event__rosidl_typesupport_introspection_c__UpdateVehicleModel_Event_message_members,
  get_message_typesupport_handle_function,
  &race_msgs__srv__UpdateVehicleModel_Event__get_type_hash,
  &race_msgs__srv__UpdateVehicleModel_Event__get_type_description,
  &race_msgs__srv__UpdateVehicleModel_Event__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_race_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, race_msgs, srv, UpdateVehicleModel_Event)() {
  race_msgs__srv__UpdateVehicleModel_Event__rosidl_typesupport_introspection_c__UpdateVehicleModel_Event_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, service_msgs, msg, ServiceEventInfo)();
  race_msgs__srv__UpdateVehicleModel_Event__rosidl_typesupport_introspection_c__UpdateVehicleModel_Event_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, race_msgs, srv, UpdateVehicleModel_Request)();
  race_msgs__srv__UpdateVehicleModel_Event__rosidl_typesupport_introspection_c__UpdateVehicleModel_Event_message_member_array[2].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, race_msgs, srv, UpdateVehicleModel_Response)();
  if (!race_msgs__srv__UpdateVehicleModel_Event__rosidl_typesupport_introspection_c__UpdateVehicleModel_Event_message_type_support_handle.typesupport_identifier) {
    race_msgs__srv__UpdateVehicleModel_Event__rosidl_typesupport_introspection_c__UpdateVehicleModel_Event_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &race_msgs__srv__UpdateVehicleModel_Event__rosidl_typesupport_introspection_c__UpdateVehicleModel_Event_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

#include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "race_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "race_msgs/srv/detail/update_vehicle_model__rosidl_typesupport_introspection_c.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/service_introspection.h"

// this is intentionally not const to allow initialization later to prevent an initialization race
static rosidl_typesupport_introspection_c__ServiceMembers race_msgs__srv__detail__update_vehicle_model__rosidl_typesupport_introspection_c__UpdateVehicleModel_service_members = {
  "race_msgs__srv",  // service namespace
  "UpdateVehicleModel",  // service name
  // these two fields are initialized below on the first access
  NULL,  // request message
  // race_msgs__srv__detail__update_vehicle_model__rosidl_typesupport_introspection_c__UpdateVehicleModel_Request_message_type_support_handle,
  NULL,  // response message
  // race_msgs__srv__detail__update_vehicle_model__rosidl_typesupport_introspection_c__UpdateVehicleModel_Response_message_type_support_handle
  NULL  // event_message
  // race_msgs__srv__detail__update_vehicle_model__rosidl_typesupport_introspection_c__UpdateVehicleModel_Response_message_type_support_handle
};


static rosidl_service_type_support_t race_msgs__srv__detail__update_vehicle_model__rosidl_typesupport_introspection_c__UpdateVehicleModel_service_type_support_handle = {
  0,
  &race_msgs__srv__detail__update_vehicle_model__rosidl_typesupport_introspection_c__UpdateVehicleModel_service_members,
  get_service_typesupport_handle_function,
  &race_msgs__srv__UpdateVehicleModel_Request__rosidl_typesupport_introspection_c__UpdateVehicleModel_Request_message_type_support_handle,
  &race_msgs__srv__UpdateVehicleModel_Response__rosidl_typesupport_introspection_c__UpdateVehicleModel_Response_message_type_support_handle,
  &race_msgs__srv__UpdateVehicleModel_Event__rosidl_typesupport_introspection_c__UpdateVehicleModel_Event_message_type_support_handle,
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_CREATE_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    race_msgs,
    srv,
    UpdateVehicleModel
  ),
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_DESTROY_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    race_msgs,
    srv,
    UpdateVehicleModel
  ),
  &race_msgs__srv__UpdateVehicleModel__get_type_hash,
  &race_msgs__srv__UpdateVehicleModel__get_type_description,
  &race_msgs__srv__UpdateVehicleModel__get_type_description_sources,
};

// Forward declaration of request/response type support functions
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, race_msgs, srv, UpdateVehicleModel_Request)();

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, race_msgs, srv, UpdateVehicleModel_Response)();

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, race_msgs, srv, UpdateVehicleModel_Event)();

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_race_msgs
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, race_msgs, srv, UpdateVehicleModel)() {
  if (!race_msgs__srv__detail__update_vehicle_model__rosidl_typesupport_introspection_c__UpdateVehicleModel_service_type_support_handle.typesupport_identifier) {
    race_msgs__srv__detail__update_vehicle_model__rosidl_typesupport_introspection_c__UpdateVehicleModel_service_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  rosidl_typesupport_introspection_c__ServiceMembers * service_members =
    (rosidl_typesupport_introspection_c__ServiceMembers *)race_msgs__srv__detail__update_vehicle_model__rosidl_typesupport_introspection_c__UpdateVehicleModel_service_type_support_handle.data;

  if (!service_members->request_members_) {
    service_members->request_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, race_msgs, srv, UpdateVehicleModel_Request)()->data;
  }
  if (!service_members->response_members_) {
    service_members->response_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, race_msgs, srv, UpdateVehicleModel_Response)()->data;
  }
  if (!service_members->event_members_) {
    service_members->event_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, race_msgs, srv, UpdateVehicleModel_Event)()->data;
  }

  return &race_msgs__srv__detail__update_vehicle_model__rosidl_typesupport_introspection_c__UpdateVehicleModel_service_type_support_handle;
}
