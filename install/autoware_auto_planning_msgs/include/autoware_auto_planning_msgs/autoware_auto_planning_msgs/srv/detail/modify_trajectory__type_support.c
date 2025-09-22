// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from autoware_auto_planning_msgs:srv/ModifyTrajectory.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "autoware_auto_planning_msgs/srv/detail/modify_trajectory__rosidl_typesupport_introspection_c.h"
#include "autoware_auto_planning_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "autoware_auto_planning_msgs/srv/detail/modify_trajectory__functions.h"
#include "autoware_auto_planning_msgs/srv/detail/modify_trajectory__struct.h"


// Include directives for member types
// Member `original_trajectory`
#include "autoware_auto_planning_msgs/msg/trajectory.h"
// Member `original_trajectory`
#include "autoware_auto_planning_msgs/msg/detail/trajectory__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void autoware_auto_planning_msgs__srv__ModifyTrajectory_Request__rosidl_typesupport_introspection_c__ModifyTrajectory_Request_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  autoware_auto_planning_msgs__srv__ModifyTrajectory_Request__init(message_memory);
}

void autoware_auto_planning_msgs__srv__ModifyTrajectory_Request__rosidl_typesupport_introspection_c__ModifyTrajectory_Request_fini_function(void * message_memory)
{
  autoware_auto_planning_msgs__srv__ModifyTrajectory_Request__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember autoware_auto_planning_msgs__srv__ModifyTrajectory_Request__rosidl_typesupport_introspection_c__ModifyTrajectory_Request_message_member_array[1] = {
  {
    "original_trajectory",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(autoware_auto_planning_msgs__srv__ModifyTrajectory_Request, original_trajectory),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers autoware_auto_planning_msgs__srv__ModifyTrajectory_Request__rosidl_typesupport_introspection_c__ModifyTrajectory_Request_message_members = {
  "autoware_auto_planning_msgs__srv",  // message namespace
  "ModifyTrajectory_Request",  // message name
  1,  // number of fields
  sizeof(autoware_auto_planning_msgs__srv__ModifyTrajectory_Request),
  autoware_auto_planning_msgs__srv__ModifyTrajectory_Request__rosidl_typesupport_introspection_c__ModifyTrajectory_Request_message_member_array,  // message members
  autoware_auto_planning_msgs__srv__ModifyTrajectory_Request__rosidl_typesupport_introspection_c__ModifyTrajectory_Request_init_function,  // function to initialize message memory (memory has to be allocated)
  autoware_auto_planning_msgs__srv__ModifyTrajectory_Request__rosidl_typesupport_introspection_c__ModifyTrajectory_Request_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t autoware_auto_planning_msgs__srv__ModifyTrajectory_Request__rosidl_typesupport_introspection_c__ModifyTrajectory_Request_message_type_support_handle = {
  0,
  &autoware_auto_planning_msgs__srv__ModifyTrajectory_Request__rosidl_typesupport_introspection_c__ModifyTrajectory_Request_message_members,
  get_message_typesupport_handle_function,
  &autoware_auto_planning_msgs__srv__ModifyTrajectory_Request__get_type_hash,
  &autoware_auto_planning_msgs__srv__ModifyTrajectory_Request__get_type_description,
  &autoware_auto_planning_msgs__srv__ModifyTrajectory_Request__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_autoware_auto_planning_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, autoware_auto_planning_msgs, srv, ModifyTrajectory_Request)() {
  autoware_auto_planning_msgs__srv__ModifyTrajectory_Request__rosidl_typesupport_introspection_c__ModifyTrajectory_Request_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, autoware_auto_planning_msgs, msg, Trajectory)();
  if (!autoware_auto_planning_msgs__srv__ModifyTrajectory_Request__rosidl_typesupport_introspection_c__ModifyTrajectory_Request_message_type_support_handle.typesupport_identifier) {
    autoware_auto_planning_msgs__srv__ModifyTrajectory_Request__rosidl_typesupport_introspection_c__ModifyTrajectory_Request_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &autoware_auto_planning_msgs__srv__ModifyTrajectory_Request__rosidl_typesupport_introspection_c__ModifyTrajectory_Request_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "autoware_auto_planning_msgs/srv/detail/modify_trajectory__rosidl_typesupport_introspection_c.h"
// already included above
// #include "autoware_auto_planning_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "autoware_auto_planning_msgs/srv/detail/modify_trajectory__functions.h"
// already included above
// #include "autoware_auto_planning_msgs/srv/detail/modify_trajectory__struct.h"


// Include directives for member types
// Member `modified_trajectory`
// already included above
// #include "autoware_auto_planning_msgs/msg/trajectory.h"
// Member `modified_trajectory`
// already included above
// #include "autoware_auto_planning_msgs/msg/detail/trajectory__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void autoware_auto_planning_msgs__srv__ModifyTrajectory_Response__rosidl_typesupport_introspection_c__ModifyTrajectory_Response_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  autoware_auto_planning_msgs__srv__ModifyTrajectory_Response__init(message_memory);
}

void autoware_auto_planning_msgs__srv__ModifyTrajectory_Response__rosidl_typesupport_introspection_c__ModifyTrajectory_Response_fini_function(void * message_memory)
{
  autoware_auto_planning_msgs__srv__ModifyTrajectory_Response__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember autoware_auto_planning_msgs__srv__ModifyTrajectory_Response__rosidl_typesupport_introspection_c__ModifyTrajectory_Response_message_member_array[1] = {
  {
    "modified_trajectory",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(autoware_auto_planning_msgs__srv__ModifyTrajectory_Response, modified_trajectory),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers autoware_auto_planning_msgs__srv__ModifyTrajectory_Response__rosidl_typesupport_introspection_c__ModifyTrajectory_Response_message_members = {
  "autoware_auto_planning_msgs__srv",  // message namespace
  "ModifyTrajectory_Response",  // message name
  1,  // number of fields
  sizeof(autoware_auto_planning_msgs__srv__ModifyTrajectory_Response),
  autoware_auto_planning_msgs__srv__ModifyTrajectory_Response__rosidl_typesupport_introspection_c__ModifyTrajectory_Response_message_member_array,  // message members
  autoware_auto_planning_msgs__srv__ModifyTrajectory_Response__rosidl_typesupport_introspection_c__ModifyTrajectory_Response_init_function,  // function to initialize message memory (memory has to be allocated)
  autoware_auto_planning_msgs__srv__ModifyTrajectory_Response__rosidl_typesupport_introspection_c__ModifyTrajectory_Response_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t autoware_auto_planning_msgs__srv__ModifyTrajectory_Response__rosidl_typesupport_introspection_c__ModifyTrajectory_Response_message_type_support_handle = {
  0,
  &autoware_auto_planning_msgs__srv__ModifyTrajectory_Response__rosidl_typesupport_introspection_c__ModifyTrajectory_Response_message_members,
  get_message_typesupport_handle_function,
  &autoware_auto_planning_msgs__srv__ModifyTrajectory_Response__get_type_hash,
  &autoware_auto_planning_msgs__srv__ModifyTrajectory_Response__get_type_description,
  &autoware_auto_planning_msgs__srv__ModifyTrajectory_Response__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_autoware_auto_planning_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, autoware_auto_planning_msgs, srv, ModifyTrajectory_Response)() {
  autoware_auto_planning_msgs__srv__ModifyTrajectory_Response__rosidl_typesupport_introspection_c__ModifyTrajectory_Response_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, autoware_auto_planning_msgs, msg, Trajectory)();
  if (!autoware_auto_planning_msgs__srv__ModifyTrajectory_Response__rosidl_typesupport_introspection_c__ModifyTrajectory_Response_message_type_support_handle.typesupport_identifier) {
    autoware_auto_planning_msgs__srv__ModifyTrajectory_Response__rosidl_typesupport_introspection_c__ModifyTrajectory_Response_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &autoware_auto_planning_msgs__srv__ModifyTrajectory_Response__rosidl_typesupport_introspection_c__ModifyTrajectory_Response_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "autoware_auto_planning_msgs/srv/detail/modify_trajectory__rosidl_typesupport_introspection_c.h"
// already included above
// #include "autoware_auto_planning_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "autoware_auto_planning_msgs/srv/detail/modify_trajectory__functions.h"
// already included above
// #include "autoware_auto_planning_msgs/srv/detail/modify_trajectory__struct.h"


// Include directives for member types
// Member `info`
#include "service_msgs/msg/service_event_info.h"
// Member `info`
#include "service_msgs/msg/detail/service_event_info__rosidl_typesupport_introspection_c.h"
// Member `request`
// Member `response`
#include "autoware_auto_planning_msgs/srv/modify_trajectory.h"
// Member `request`
// Member `response`
// already included above
// #include "autoware_auto_planning_msgs/srv/detail/modify_trajectory__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void autoware_auto_planning_msgs__srv__ModifyTrajectory_Event__rosidl_typesupport_introspection_c__ModifyTrajectory_Event_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  autoware_auto_planning_msgs__srv__ModifyTrajectory_Event__init(message_memory);
}

void autoware_auto_planning_msgs__srv__ModifyTrajectory_Event__rosidl_typesupport_introspection_c__ModifyTrajectory_Event_fini_function(void * message_memory)
{
  autoware_auto_planning_msgs__srv__ModifyTrajectory_Event__fini(message_memory);
}

size_t autoware_auto_planning_msgs__srv__ModifyTrajectory_Event__rosidl_typesupport_introspection_c__size_function__ModifyTrajectory_Event__request(
  const void * untyped_member)
{
  const autoware_auto_planning_msgs__srv__ModifyTrajectory_Request__Sequence * member =
    (const autoware_auto_planning_msgs__srv__ModifyTrajectory_Request__Sequence *)(untyped_member);
  return member->size;
}

const void * autoware_auto_planning_msgs__srv__ModifyTrajectory_Event__rosidl_typesupport_introspection_c__get_const_function__ModifyTrajectory_Event__request(
  const void * untyped_member, size_t index)
{
  const autoware_auto_planning_msgs__srv__ModifyTrajectory_Request__Sequence * member =
    (const autoware_auto_planning_msgs__srv__ModifyTrajectory_Request__Sequence *)(untyped_member);
  return &member->data[index];
}

void * autoware_auto_planning_msgs__srv__ModifyTrajectory_Event__rosidl_typesupport_introspection_c__get_function__ModifyTrajectory_Event__request(
  void * untyped_member, size_t index)
{
  autoware_auto_planning_msgs__srv__ModifyTrajectory_Request__Sequence * member =
    (autoware_auto_planning_msgs__srv__ModifyTrajectory_Request__Sequence *)(untyped_member);
  return &member->data[index];
}

void autoware_auto_planning_msgs__srv__ModifyTrajectory_Event__rosidl_typesupport_introspection_c__fetch_function__ModifyTrajectory_Event__request(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const autoware_auto_planning_msgs__srv__ModifyTrajectory_Request * item =
    ((const autoware_auto_planning_msgs__srv__ModifyTrajectory_Request *)
    autoware_auto_planning_msgs__srv__ModifyTrajectory_Event__rosidl_typesupport_introspection_c__get_const_function__ModifyTrajectory_Event__request(untyped_member, index));
  autoware_auto_planning_msgs__srv__ModifyTrajectory_Request * value =
    (autoware_auto_planning_msgs__srv__ModifyTrajectory_Request *)(untyped_value);
  *value = *item;
}

void autoware_auto_planning_msgs__srv__ModifyTrajectory_Event__rosidl_typesupport_introspection_c__assign_function__ModifyTrajectory_Event__request(
  void * untyped_member, size_t index, const void * untyped_value)
{
  autoware_auto_planning_msgs__srv__ModifyTrajectory_Request * item =
    ((autoware_auto_planning_msgs__srv__ModifyTrajectory_Request *)
    autoware_auto_planning_msgs__srv__ModifyTrajectory_Event__rosidl_typesupport_introspection_c__get_function__ModifyTrajectory_Event__request(untyped_member, index));
  const autoware_auto_planning_msgs__srv__ModifyTrajectory_Request * value =
    (const autoware_auto_planning_msgs__srv__ModifyTrajectory_Request *)(untyped_value);
  *item = *value;
}

bool autoware_auto_planning_msgs__srv__ModifyTrajectory_Event__rosidl_typesupport_introspection_c__resize_function__ModifyTrajectory_Event__request(
  void * untyped_member, size_t size)
{
  autoware_auto_planning_msgs__srv__ModifyTrajectory_Request__Sequence * member =
    (autoware_auto_planning_msgs__srv__ModifyTrajectory_Request__Sequence *)(untyped_member);
  autoware_auto_planning_msgs__srv__ModifyTrajectory_Request__Sequence__fini(member);
  return autoware_auto_planning_msgs__srv__ModifyTrajectory_Request__Sequence__init(member, size);
}

size_t autoware_auto_planning_msgs__srv__ModifyTrajectory_Event__rosidl_typesupport_introspection_c__size_function__ModifyTrajectory_Event__response(
  const void * untyped_member)
{
  const autoware_auto_planning_msgs__srv__ModifyTrajectory_Response__Sequence * member =
    (const autoware_auto_planning_msgs__srv__ModifyTrajectory_Response__Sequence *)(untyped_member);
  return member->size;
}

const void * autoware_auto_planning_msgs__srv__ModifyTrajectory_Event__rosidl_typesupport_introspection_c__get_const_function__ModifyTrajectory_Event__response(
  const void * untyped_member, size_t index)
{
  const autoware_auto_planning_msgs__srv__ModifyTrajectory_Response__Sequence * member =
    (const autoware_auto_planning_msgs__srv__ModifyTrajectory_Response__Sequence *)(untyped_member);
  return &member->data[index];
}

void * autoware_auto_planning_msgs__srv__ModifyTrajectory_Event__rosidl_typesupport_introspection_c__get_function__ModifyTrajectory_Event__response(
  void * untyped_member, size_t index)
{
  autoware_auto_planning_msgs__srv__ModifyTrajectory_Response__Sequence * member =
    (autoware_auto_planning_msgs__srv__ModifyTrajectory_Response__Sequence *)(untyped_member);
  return &member->data[index];
}

void autoware_auto_planning_msgs__srv__ModifyTrajectory_Event__rosidl_typesupport_introspection_c__fetch_function__ModifyTrajectory_Event__response(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const autoware_auto_planning_msgs__srv__ModifyTrajectory_Response * item =
    ((const autoware_auto_planning_msgs__srv__ModifyTrajectory_Response *)
    autoware_auto_planning_msgs__srv__ModifyTrajectory_Event__rosidl_typesupport_introspection_c__get_const_function__ModifyTrajectory_Event__response(untyped_member, index));
  autoware_auto_planning_msgs__srv__ModifyTrajectory_Response * value =
    (autoware_auto_planning_msgs__srv__ModifyTrajectory_Response *)(untyped_value);
  *value = *item;
}

void autoware_auto_planning_msgs__srv__ModifyTrajectory_Event__rosidl_typesupport_introspection_c__assign_function__ModifyTrajectory_Event__response(
  void * untyped_member, size_t index, const void * untyped_value)
{
  autoware_auto_planning_msgs__srv__ModifyTrajectory_Response * item =
    ((autoware_auto_planning_msgs__srv__ModifyTrajectory_Response *)
    autoware_auto_planning_msgs__srv__ModifyTrajectory_Event__rosidl_typesupport_introspection_c__get_function__ModifyTrajectory_Event__response(untyped_member, index));
  const autoware_auto_planning_msgs__srv__ModifyTrajectory_Response * value =
    (const autoware_auto_planning_msgs__srv__ModifyTrajectory_Response *)(untyped_value);
  *item = *value;
}

bool autoware_auto_planning_msgs__srv__ModifyTrajectory_Event__rosidl_typesupport_introspection_c__resize_function__ModifyTrajectory_Event__response(
  void * untyped_member, size_t size)
{
  autoware_auto_planning_msgs__srv__ModifyTrajectory_Response__Sequence * member =
    (autoware_auto_planning_msgs__srv__ModifyTrajectory_Response__Sequence *)(untyped_member);
  autoware_auto_planning_msgs__srv__ModifyTrajectory_Response__Sequence__fini(member);
  return autoware_auto_planning_msgs__srv__ModifyTrajectory_Response__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember autoware_auto_planning_msgs__srv__ModifyTrajectory_Event__rosidl_typesupport_introspection_c__ModifyTrajectory_Event_message_member_array[3] = {
  {
    "info",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(autoware_auto_planning_msgs__srv__ModifyTrajectory_Event, info),  // bytes offset in struct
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
    offsetof(autoware_auto_planning_msgs__srv__ModifyTrajectory_Event, request),  // bytes offset in struct
    NULL,  // default value
    autoware_auto_planning_msgs__srv__ModifyTrajectory_Event__rosidl_typesupport_introspection_c__size_function__ModifyTrajectory_Event__request,  // size() function pointer
    autoware_auto_planning_msgs__srv__ModifyTrajectory_Event__rosidl_typesupport_introspection_c__get_const_function__ModifyTrajectory_Event__request,  // get_const(index) function pointer
    autoware_auto_planning_msgs__srv__ModifyTrajectory_Event__rosidl_typesupport_introspection_c__get_function__ModifyTrajectory_Event__request,  // get(index) function pointer
    autoware_auto_planning_msgs__srv__ModifyTrajectory_Event__rosidl_typesupport_introspection_c__fetch_function__ModifyTrajectory_Event__request,  // fetch(index, &value) function pointer
    autoware_auto_planning_msgs__srv__ModifyTrajectory_Event__rosidl_typesupport_introspection_c__assign_function__ModifyTrajectory_Event__request,  // assign(index, value) function pointer
    autoware_auto_planning_msgs__srv__ModifyTrajectory_Event__rosidl_typesupport_introspection_c__resize_function__ModifyTrajectory_Event__request  // resize(index) function pointer
  },
  {
    "response",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    true,  // is array
    1,  // array size
    true,  // is upper bound
    offsetof(autoware_auto_planning_msgs__srv__ModifyTrajectory_Event, response),  // bytes offset in struct
    NULL,  // default value
    autoware_auto_planning_msgs__srv__ModifyTrajectory_Event__rosidl_typesupport_introspection_c__size_function__ModifyTrajectory_Event__response,  // size() function pointer
    autoware_auto_planning_msgs__srv__ModifyTrajectory_Event__rosidl_typesupport_introspection_c__get_const_function__ModifyTrajectory_Event__response,  // get_const(index) function pointer
    autoware_auto_planning_msgs__srv__ModifyTrajectory_Event__rosidl_typesupport_introspection_c__get_function__ModifyTrajectory_Event__response,  // get(index) function pointer
    autoware_auto_planning_msgs__srv__ModifyTrajectory_Event__rosidl_typesupport_introspection_c__fetch_function__ModifyTrajectory_Event__response,  // fetch(index, &value) function pointer
    autoware_auto_planning_msgs__srv__ModifyTrajectory_Event__rosidl_typesupport_introspection_c__assign_function__ModifyTrajectory_Event__response,  // assign(index, value) function pointer
    autoware_auto_planning_msgs__srv__ModifyTrajectory_Event__rosidl_typesupport_introspection_c__resize_function__ModifyTrajectory_Event__response  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers autoware_auto_planning_msgs__srv__ModifyTrajectory_Event__rosidl_typesupport_introspection_c__ModifyTrajectory_Event_message_members = {
  "autoware_auto_planning_msgs__srv",  // message namespace
  "ModifyTrajectory_Event",  // message name
  3,  // number of fields
  sizeof(autoware_auto_planning_msgs__srv__ModifyTrajectory_Event),
  autoware_auto_planning_msgs__srv__ModifyTrajectory_Event__rosidl_typesupport_introspection_c__ModifyTrajectory_Event_message_member_array,  // message members
  autoware_auto_planning_msgs__srv__ModifyTrajectory_Event__rosidl_typesupport_introspection_c__ModifyTrajectory_Event_init_function,  // function to initialize message memory (memory has to be allocated)
  autoware_auto_planning_msgs__srv__ModifyTrajectory_Event__rosidl_typesupport_introspection_c__ModifyTrajectory_Event_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t autoware_auto_planning_msgs__srv__ModifyTrajectory_Event__rosidl_typesupport_introspection_c__ModifyTrajectory_Event_message_type_support_handle = {
  0,
  &autoware_auto_planning_msgs__srv__ModifyTrajectory_Event__rosidl_typesupport_introspection_c__ModifyTrajectory_Event_message_members,
  get_message_typesupport_handle_function,
  &autoware_auto_planning_msgs__srv__ModifyTrajectory_Event__get_type_hash,
  &autoware_auto_planning_msgs__srv__ModifyTrajectory_Event__get_type_description,
  &autoware_auto_planning_msgs__srv__ModifyTrajectory_Event__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_autoware_auto_planning_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, autoware_auto_planning_msgs, srv, ModifyTrajectory_Event)() {
  autoware_auto_planning_msgs__srv__ModifyTrajectory_Event__rosidl_typesupport_introspection_c__ModifyTrajectory_Event_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, service_msgs, msg, ServiceEventInfo)();
  autoware_auto_planning_msgs__srv__ModifyTrajectory_Event__rosidl_typesupport_introspection_c__ModifyTrajectory_Event_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, autoware_auto_planning_msgs, srv, ModifyTrajectory_Request)();
  autoware_auto_planning_msgs__srv__ModifyTrajectory_Event__rosidl_typesupport_introspection_c__ModifyTrajectory_Event_message_member_array[2].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, autoware_auto_planning_msgs, srv, ModifyTrajectory_Response)();
  if (!autoware_auto_planning_msgs__srv__ModifyTrajectory_Event__rosidl_typesupport_introspection_c__ModifyTrajectory_Event_message_type_support_handle.typesupport_identifier) {
    autoware_auto_planning_msgs__srv__ModifyTrajectory_Event__rosidl_typesupport_introspection_c__ModifyTrajectory_Event_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &autoware_auto_planning_msgs__srv__ModifyTrajectory_Event__rosidl_typesupport_introspection_c__ModifyTrajectory_Event_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

#include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "autoware_auto_planning_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "autoware_auto_planning_msgs/srv/detail/modify_trajectory__rosidl_typesupport_introspection_c.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/service_introspection.h"

// this is intentionally not const to allow initialization later to prevent an initialization race
static rosidl_typesupport_introspection_c__ServiceMembers autoware_auto_planning_msgs__srv__detail__modify_trajectory__rosidl_typesupport_introspection_c__ModifyTrajectory_service_members = {
  "autoware_auto_planning_msgs__srv",  // service namespace
  "ModifyTrajectory",  // service name
  // these two fields are initialized below on the first access
  NULL,  // request message
  // autoware_auto_planning_msgs__srv__detail__modify_trajectory__rosidl_typesupport_introspection_c__ModifyTrajectory_Request_message_type_support_handle,
  NULL,  // response message
  // autoware_auto_planning_msgs__srv__detail__modify_trajectory__rosidl_typesupport_introspection_c__ModifyTrajectory_Response_message_type_support_handle
  NULL  // event_message
  // autoware_auto_planning_msgs__srv__detail__modify_trajectory__rosidl_typesupport_introspection_c__ModifyTrajectory_Response_message_type_support_handle
};


static rosidl_service_type_support_t autoware_auto_planning_msgs__srv__detail__modify_trajectory__rosidl_typesupport_introspection_c__ModifyTrajectory_service_type_support_handle = {
  0,
  &autoware_auto_planning_msgs__srv__detail__modify_trajectory__rosidl_typesupport_introspection_c__ModifyTrajectory_service_members,
  get_service_typesupport_handle_function,
  &autoware_auto_planning_msgs__srv__ModifyTrajectory_Request__rosidl_typesupport_introspection_c__ModifyTrajectory_Request_message_type_support_handle,
  &autoware_auto_planning_msgs__srv__ModifyTrajectory_Response__rosidl_typesupport_introspection_c__ModifyTrajectory_Response_message_type_support_handle,
  &autoware_auto_planning_msgs__srv__ModifyTrajectory_Event__rosidl_typesupport_introspection_c__ModifyTrajectory_Event_message_type_support_handle,
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_CREATE_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    autoware_auto_planning_msgs,
    srv,
    ModifyTrajectory
  ),
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_DESTROY_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    autoware_auto_planning_msgs,
    srv,
    ModifyTrajectory
  ),
  &autoware_auto_planning_msgs__srv__ModifyTrajectory__get_type_hash,
  &autoware_auto_planning_msgs__srv__ModifyTrajectory__get_type_description,
  &autoware_auto_planning_msgs__srv__ModifyTrajectory__get_type_description_sources,
};

// Forward declaration of request/response type support functions
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, autoware_auto_planning_msgs, srv, ModifyTrajectory_Request)();

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, autoware_auto_planning_msgs, srv, ModifyTrajectory_Response)();

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, autoware_auto_planning_msgs, srv, ModifyTrajectory_Event)();

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_autoware_auto_planning_msgs
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, autoware_auto_planning_msgs, srv, ModifyTrajectory)() {
  if (!autoware_auto_planning_msgs__srv__detail__modify_trajectory__rosidl_typesupport_introspection_c__ModifyTrajectory_service_type_support_handle.typesupport_identifier) {
    autoware_auto_planning_msgs__srv__detail__modify_trajectory__rosidl_typesupport_introspection_c__ModifyTrajectory_service_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  rosidl_typesupport_introspection_c__ServiceMembers * service_members =
    (rosidl_typesupport_introspection_c__ServiceMembers *)autoware_auto_planning_msgs__srv__detail__modify_trajectory__rosidl_typesupport_introspection_c__ModifyTrajectory_service_type_support_handle.data;

  if (!service_members->request_members_) {
    service_members->request_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, autoware_auto_planning_msgs, srv, ModifyTrajectory_Request)()->data;
  }
  if (!service_members->response_members_) {
    service_members->response_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, autoware_auto_planning_msgs, srv, ModifyTrajectory_Response)()->data;
  }
  if (!service_members->event_members_) {
    service_members->event_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, autoware_auto_planning_msgs, srv, ModifyTrajectory_Event)()->data;
  }

  return &autoware_auto_planning_msgs__srv__detail__modify_trajectory__rosidl_typesupport_introspection_c__ModifyTrajectory_service_type_support_handle;
}
