// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from autoware_auto_planning_msgs:action/PlanTrajectory.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "autoware_auto_planning_msgs/action/detail/plan_trajectory__functions.h"
#include "autoware_auto_planning_msgs/action/detail/plan_trajectory__struct.hpp"
#include "rosidl_typesupport_introspection_cpp/field_types.hpp"
#include "rosidl_typesupport_introspection_cpp/identifier.hpp"
#include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
#include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace autoware_auto_planning_msgs
{

namespace action
{

namespace rosidl_typesupport_introspection_cpp
{

void PlanTrajectory_Goal_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) autoware_auto_planning_msgs::action::PlanTrajectory_Goal(_init);
}

void PlanTrajectory_Goal_fini_function(void * message_memory)
{
  auto typed_message = static_cast<autoware_auto_planning_msgs::action::PlanTrajectory_Goal *>(message_memory);
  typed_message->~PlanTrajectory_Goal();
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember PlanTrajectory_Goal_message_member_array[1] = {
  {
    "sub_route",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<autoware_auto_planning_msgs::msg::HADMapRoute>(),  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(autoware_auto_planning_msgs::action::PlanTrajectory_Goal, sub_route),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers PlanTrajectory_Goal_message_members = {
  "autoware_auto_planning_msgs::action",  // message namespace
  "PlanTrajectory_Goal",  // message name
  1,  // number of fields
  sizeof(autoware_auto_planning_msgs::action::PlanTrajectory_Goal),
  PlanTrajectory_Goal_message_member_array,  // message members
  PlanTrajectory_Goal_init_function,  // function to initialize message memory (memory has to be allocated)
  PlanTrajectory_Goal_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t PlanTrajectory_Goal_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &PlanTrajectory_Goal_message_members,
  get_message_typesupport_handle_function,
  &autoware_auto_planning_msgs__action__PlanTrajectory_Goal__get_type_hash,
  &autoware_auto_planning_msgs__action__PlanTrajectory_Goal__get_type_description,
  &autoware_auto_planning_msgs__action__PlanTrajectory_Goal__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace action

}  // namespace autoware_auto_planning_msgs


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<autoware_auto_planning_msgs::action::PlanTrajectory_Goal>()
{
  return &::autoware_auto_planning_msgs::action::rosidl_typesupport_introspection_cpp::PlanTrajectory_Goal_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, autoware_auto_planning_msgs, action, PlanTrajectory_Goal)() {
  return &::autoware_auto_planning_msgs::action::rosidl_typesupport_introspection_cpp::PlanTrajectory_Goal_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "array"
// already included above
// #include "cstddef"
// already included above
// #include "string"
// already included above
// #include "vector"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_interface/macros.h"
// already included above
// #include "autoware_auto_planning_msgs/action/detail/plan_trajectory__functions.h"
// already included above
// #include "autoware_auto_planning_msgs/action/detail/plan_trajectory__struct.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/field_types.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace autoware_auto_planning_msgs
{

namespace action
{

namespace rosidl_typesupport_introspection_cpp
{

void PlanTrajectory_Result_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) autoware_auto_planning_msgs::action::PlanTrajectory_Result(_init);
}

void PlanTrajectory_Result_fini_function(void * message_memory)
{
  auto typed_message = static_cast<autoware_auto_planning_msgs::action::PlanTrajectory_Result *>(message_memory);
  typed_message->~PlanTrajectory_Result();
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember PlanTrajectory_Result_message_member_array[2] = {
  {
    "result",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(autoware_auto_planning_msgs::action::PlanTrajectory_Result, result),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "trajectory",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<autoware_auto_planning_msgs::msg::Trajectory>(),  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(autoware_auto_planning_msgs::action::PlanTrajectory_Result, trajectory),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers PlanTrajectory_Result_message_members = {
  "autoware_auto_planning_msgs::action",  // message namespace
  "PlanTrajectory_Result",  // message name
  2,  // number of fields
  sizeof(autoware_auto_planning_msgs::action::PlanTrajectory_Result),
  PlanTrajectory_Result_message_member_array,  // message members
  PlanTrajectory_Result_init_function,  // function to initialize message memory (memory has to be allocated)
  PlanTrajectory_Result_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t PlanTrajectory_Result_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &PlanTrajectory_Result_message_members,
  get_message_typesupport_handle_function,
  &autoware_auto_planning_msgs__action__PlanTrajectory_Result__get_type_hash,
  &autoware_auto_planning_msgs__action__PlanTrajectory_Result__get_type_description,
  &autoware_auto_planning_msgs__action__PlanTrajectory_Result__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace action

}  // namespace autoware_auto_planning_msgs


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<autoware_auto_planning_msgs::action::PlanTrajectory_Result>()
{
  return &::autoware_auto_planning_msgs::action::rosidl_typesupport_introspection_cpp::PlanTrajectory_Result_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, autoware_auto_planning_msgs, action, PlanTrajectory_Result)() {
  return &::autoware_auto_planning_msgs::action::rosidl_typesupport_introspection_cpp::PlanTrajectory_Result_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "array"
// already included above
// #include "cstddef"
// already included above
// #include "string"
// already included above
// #include "vector"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_interface/macros.h"
// already included above
// #include "autoware_auto_planning_msgs/action/detail/plan_trajectory__functions.h"
// already included above
// #include "autoware_auto_planning_msgs/action/detail/plan_trajectory__struct.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/field_types.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace autoware_auto_planning_msgs
{

namespace action
{

namespace rosidl_typesupport_introspection_cpp
{

void PlanTrajectory_Feedback_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) autoware_auto_planning_msgs::action::PlanTrajectory_Feedback(_init);
}

void PlanTrajectory_Feedback_fini_function(void * message_memory)
{
  auto typed_message = static_cast<autoware_auto_planning_msgs::action::PlanTrajectory_Feedback *>(message_memory);
  typed_message->~PlanTrajectory_Feedback();
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember PlanTrajectory_Feedback_message_member_array[1] = {
  {
    "unused_variable",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(autoware_auto_planning_msgs::action::PlanTrajectory_Feedback, unused_variable),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers PlanTrajectory_Feedback_message_members = {
  "autoware_auto_planning_msgs::action",  // message namespace
  "PlanTrajectory_Feedback",  // message name
  1,  // number of fields
  sizeof(autoware_auto_planning_msgs::action::PlanTrajectory_Feedback),
  PlanTrajectory_Feedback_message_member_array,  // message members
  PlanTrajectory_Feedback_init_function,  // function to initialize message memory (memory has to be allocated)
  PlanTrajectory_Feedback_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t PlanTrajectory_Feedback_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &PlanTrajectory_Feedback_message_members,
  get_message_typesupport_handle_function,
  &autoware_auto_planning_msgs__action__PlanTrajectory_Feedback__get_type_hash,
  &autoware_auto_planning_msgs__action__PlanTrajectory_Feedback__get_type_description,
  &autoware_auto_planning_msgs__action__PlanTrajectory_Feedback__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace action

}  // namespace autoware_auto_planning_msgs


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<autoware_auto_planning_msgs::action::PlanTrajectory_Feedback>()
{
  return &::autoware_auto_planning_msgs::action::rosidl_typesupport_introspection_cpp::PlanTrajectory_Feedback_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, autoware_auto_planning_msgs, action, PlanTrajectory_Feedback)() {
  return &::autoware_auto_planning_msgs::action::rosidl_typesupport_introspection_cpp::PlanTrajectory_Feedback_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "array"
// already included above
// #include "cstddef"
// already included above
// #include "string"
// already included above
// #include "vector"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_interface/macros.h"
// already included above
// #include "autoware_auto_planning_msgs/action/detail/plan_trajectory__functions.h"
// already included above
// #include "autoware_auto_planning_msgs/action/detail/plan_trajectory__struct.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/field_types.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace autoware_auto_planning_msgs
{

namespace action
{

namespace rosidl_typesupport_introspection_cpp
{

void PlanTrajectory_SendGoal_Request_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) autoware_auto_planning_msgs::action::PlanTrajectory_SendGoal_Request(_init);
}

void PlanTrajectory_SendGoal_Request_fini_function(void * message_memory)
{
  auto typed_message = static_cast<autoware_auto_planning_msgs::action::PlanTrajectory_SendGoal_Request *>(message_memory);
  typed_message->~PlanTrajectory_SendGoal_Request();
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember PlanTrajectory_SendGoal_Request_message_member_array[2] = {
  {
    "goal_id",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<unique_identifier_msgs::msg::UUID>(),  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(autoware_auto_planning_msgs::action::PlanTrajectory_SendGoal_Request, goal_id),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "goal",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<autoware_auto_planning_msgs::action::PlanTrajectory_Goal>(),  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(autoware_auto_planning_msgs::action::PlanTrajectory_SendGoal_Request, goal),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers PlanTrajectory_SendGoal_Request_message_members = {
  "autoware_auto_planning_msgs::action",  // message namespace
  "PlanTrajectory_SendGoal_Request",  // message name
  2,  // number of fields
  sizeof(autoware_auto_planning_msgs::action::PlanTrajectory_SendGoal_Request),
  PlanTrajectory_SendGoal_Request_message_member_array,  // message members
  PlanTrajectory_SendGoal_Request_init_function,  // function to initialize message memory (memory has to be allocated)
  PlanTrajectory_SendGoal_Request_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t PlanTrajectory_SendGoal_Request_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &PlanTrajectory_SendGoal_Request_message_members,
  get_message_typesupport_handle_function,
  &autoware_auto_planning_msgs__action__PlanTrajectory_SendGoal_Request__get_type_hash,
  &autoware_auto_planning_msgs__action__PlanTrajectory_SendGoal_Request__get_type_description,
  &autoware_auto_planning_msgs__action__PlanTrajectory_SendGoal_Request__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace action

}  // namespace autoware_auto_planning_msgs


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<autoware_auto_planning_msgs::action::PlanTrajectory_SendGoal_Request>()
{
  return &::autoware_auto_planning_msgs::action::rosidl_typesupport_introspection_cpp::PlanTrajectory_SendGoal_Request_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, autoware_auto_planning_msgs, action, PlanTrajectory_SendGoal_Request)() {
  return &::autoware_auto_planning_msgs::action::rosidl_typesupport_introspection_cpp::PlanTrajectory_SendGoal_Request_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "array"
// already included above
// #include "cstddef"
// already included above
// #include "string"
// already included above
// #include "vector"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_interface/macros.h"
// already included above
// #include "autoware_auto_planning_msgs/action/detail/plan_trajectory__functions.h"
// already included above
// #include "autoware_auto_planning_msgs/action/detail/plan_trajectory__struct.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/field_types.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace autoware_auto_planning_msgs
{

namespace action
{

namespace rosidl_typesupport_introspection_cpp
{

void PlanTrajectory_SendGoal_Response_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) autoware_auto_planning_msgs::action::PlanTrajectory_SendGoal_Response(_init);
}

void PlanTrajectory_SendGoal_Response_fini_function(void * message_memory)
{
  auto typed_message = static_cast<autoware_auto_planning_msgs::action::PlanTrajectory_SendGoal_Response *>(message_memory);
  typed_message->~PlanTrajectory_SendGoal_Response();
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember PlanTrajectory_SendGoal_Response_message_member_array[2] = {
  {
    "accepted",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(autoware_auto_planning_msgs::action::PlanTrajectory_SendGoal_Response, accepted),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "stamp",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<builtin_interfaces::msg::Time>(),  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(autoware_auto_planning_msgs::action::PlanTrajectory_SendGoal_Response, stamp),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers PlanTrajectory_SendGoal_Response_message_members = {
  "autoware_auto_planning_msgs::action",  // message namespace
  "PlanTrajectory_SendGoal_Response",  // message name
  2,  // number of fields
  sizeof(autoware_auto_planning_msgs::action::PlanTrajectory_SendGoal_Response),
  PlanTrajectory_SendGoal_Response_message_member_array,  // message members
  PlanTrajectory_SendGoal_Response_init_function,  // function to initialize message memory (memory has to be allocated)
  PlanTrajectory_SendGoal_Response_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t PlanTrajectory_SendGoal_Response_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &PlanTrajectory_SendGoal_Response_message_members,
  get_message_typesupport_handle_function,
  &autoware_auto_planning_msgs__action__PlanTrajectory_SendGoal_Response__get_type_hash,
  &autoware_auto_planning_msgs__action__PlanTrajectory_SendGoal_Response__get_type_description,
  &autoware_auto_planning_msgs__action__PlanTrajectory_SendGoal_Response__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace action

}  // namespace autoware_auto_planning_msgs


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<autoware_auto_planning_msgs::action::PlanTrajectory_SendGoal_Response>()
{
  return &::autoware_auto_planning_msgs::action::rosidl_typesupport_introspection_cpp::PlanTrajectory_SendGoal_Response_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, autoware_auto_planning_msgs, action, PlanTrajectory_SendGoal_Response)() {
  return &::autoware_auto_planning_msgs::action::rosidl_typesupport_introspection_cpp::PlanTrajectory_SendGoal_Response_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "array"
// already included above
// #include "cstddef"
// already included above
// #include "string"
// already included above
// #include "vector"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_interface/macros.h"
// already included above
// #include "autoware_auto_planning_msgs/action/detail/plan_trajectory__functions.h"
// already included above
// #include "autoware_auto_planning_msgs/action/detail/plan_trajectory__struct.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/field_types.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace autoware_auto_planning_msgs
{

namespace action
{

namespace rosidl_typesupport_introspection_cpp
{

void PlanTrajectory_SendGoal_Event_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) autoware_auto_planning_msgs::action::PlanTrajectory_SendGoal_Event(_init);
}

void PlanTrajectory_SendGoal_Event_fini_function(void * message_memory)
{
  auto typed_message = static_cast<autoware_auto_planning_msgs::action::PlanTrajectory_SendGoal_Event *>(message_memory);
  typed_message->~PlanTrajectory_SendGoal_Event();
}

size_t size_function__PlanTrajectory_SendGoal_Event__request(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<autoware_auto_planning_msgs::action::PlanTrajectory_SendGoal_Request> *>(untyped_member);
  return member->size();
}

const void * get_const_function__PlanTrajectory_SendGoal_Event__request(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<autoware_auto_planning_msgs::action::PlanTrajectory_SendGoal_Request> *>(untyped_member);
  return &member[index];
}

void * get_function__PlanTrajectory_SendGoal_Event__request(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<autoware_auto_planning_msgs::action::PlanTrajectory_SendGoal_Request> *>(untyped_member);
  return &member[index];
}

void fetch_function__PlanTrajectory_SendGoal_Event__request(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const autoware_auto_planning_msgs::action::PlanTrajectory_SendGoal_Request *>(
    get_const_function__PlanTrajectory_SendGoal_Event__request(untyped_member, index));
  auto & value = *reinterpret_cast<autoware_auto_planning_msgs::action::PlanTrajectory_SendGoal_Request *>(untyped_value);
  value = item;
}

void assign_function__PlanTrajectory_SendGoal_Event__request(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<autoware_auto_planning_msgs::action::PlanTrajectory_SendGoal_Request *>(
    get_function__PlanTrajectory_SendGoal_Event__request(untyped_member, index));
  const auto & value = *reinterpret_cast<const autoware_auto_planning_msgs::action::PlanTrajectory_SendGoal_Request *>(untyped_value);
  item = value;
}

void resize_function__PlanTrajectory_SendGoal_Event__request(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<autoware_auto_planning_msgs::action::PlanTrajectory_SendGoal_Request> *>(untyped_member);
  member->resize(size);
}

size_t size_function__PlanTrajectory_SendGoal_Event__response(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<autoware_auto_planning_msgs::action::PlanTrajectory_SendGoal_Response> *>(untyped_member);
  return member->size();
}

const void * get_const_function__PlanTrajectory_SendGoal_Event__response(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<autoware_auto_planning_msgs::action::PlanTrajectory_SendGoal_Response> *>(untyped_member);
  return &member[index];
}

void * get_function__PlanTrajectory_SendGoal_Event__response(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<autoware_auto_planning_msgs::action::PlanTrajectory_SendGoal_Response> *>(untyped_member);
  return &member[index];
}

void fetch_function__PlanTrajectory_SendGoal_Event__response(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const autoware_auto_planning_msgs::action::PlanTrajectory_SendGoal_Response *>(
    get_const_function__PlanTrajectory_SendGoal_Event__response(untyped_member, index));
  auto & value = *reinterpret_cast<autoware_auto_planning_msgs::action::PlanTrajectory_SendGoal_Response *>(untyped_value);
  value = item;
}

void assign_function__PlanTrajectory_SendGoal_Event__response(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<autoware_auto_planning_msgs::action::PlanTrajectory_SendGoal_Response *>(
    get_function__PlanTrajectory_SendGoal_Event__response(untyped_member, index));
  const auto & value = *reinterpret_cast<const autoware_auto_planning_msgs::action::PlanTrajectory_SendGoal_Response *>(untyped_value);
  item = value;
}

void resize_function__PlanTrajectory_SendGoal_Event__response(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<autoware_auto_planning_msgs::action::PlanTrajectory_SendGoal_Response> *>(untyped_member);
  member->resize(size);
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember PlanTrajectory_SendGoal_Event_message_member_array[3] = {
  {
    "info",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<service_msgs::msg::ServiceEventInfo>(),  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(autoware_auto_planning_msgs::action::PlanTrajectory_SendGoal_Event, info),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "request",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<autoware_auto_planning_msgs::action::PlanTrajectory_SendGoal_Request>(),  // members of sub message
    true,  // is array
    1,  // array size
    true,  // is upper bound
    offsetof(autoware_auto_planning_msgs::action::PlanTrajectory_SendGoal_Event, request),  // bytes offset in struct
    nullptr,  // default value
    size_function__PlanTrajectory_SendGoal_Event__request,  // size() function pointer
    get_const_function__PlanTrajectory_SendGoal_Event__request,  // get_const(index) function pointer
    get_function__PlanTrajectory_SendGoal_Event__request,  // get(index) function pointer
    fetch_function__PlanTrajectory_SendGoal_Event__request,  // fetch(index, &value) function pointer
    assign_function__PlanTrajectory_SendGoal_Event__request,  // assign(index, value) function pointer
    resize_function__PlanTrajectory_SendGoal_Event__request  // resize(index) function pointer
  },
  {
    "response",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<autoware_auto_planning_msgs::action::PlanTrajectory_SendGoal_Response>(),  // members of sub message
    true,  // is array
    1,  // array size
    true,  // is upper bound
    offsetof(autoware_auto_planning_msgs::action::PlanTrajectory_SendGoal_Event, response),  // bytes offset in struct
    nullptr,  // default value
    size_function__PlanTrajectory_SendGoal_Event__response,  // size() function pointer
    get_const_function__PlanTrajectory_SendGoal_Event__response,  // get_const(index) function pointer
    get_function__PlanTrajectory_SendGoal_Event__response,  // get(index) function pointer
    fetch_function__PlanTrajectory_SendGoal_Event__response,  // fetch(index, &value) function pointer
    assign_function__PlanTrajectory_SendGoal_Event__response,  // assign(index, value) function pointer
    resize_function__PlanTrajectory_SendGoal_Event__response  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers PlanTrajectory_SendGoal_Event_message_members = {
  "autoware_auto_planning_msgs::action",  // message namespace
  "PlanTrajectory_SendGoal_Event",  // message name
  3,  // number of fields
  sizeof(autoware_auto_planning_msgs::action::PlanTrajectory_SendGoal_Event),
  PlanTrajectory_SendGoal_Event_message_member_array,  // message members
  PlanTrajectory_SendGoal_Event_init_function,  // function to initialize message memory (memory has to be allocated)
  PlanTrajectory_SendGoal_Event_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t PlanTrajectory_SendGoal_Event_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &PlanTrajectory_SendGoal_Event_message_members,
  get_message_typesupport_handle_function,
  &autoware_auto_planning_msgs__action__PlanTrajectory_SendGoal_Event__get_type_hash,
  &autoware_auto_planning_msgs__action__PlanTrajectory_SendGoal_Event__get_type_description,
  &autoware_auto_planning_msgs__action__PlanTrajectory_SendGoal_Event__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace action

}  // namespace autoware_auto_planning_msgs


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<autoware_auto_planning_msgs::action::PlanTrajectory_SendGoal_Event>()
{
  return &::autoware_auto_planning_msgs::action::rosidl_typesupport_introspection_cpp::PlanTrajectory_SendGoal_Event_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, autoware_auto_planning_msgs, action, PlanTrajectory_SendGoal_Event)() {
  return &::autoware_auto_planning_msgs::action::rosidl_typesupport_introspection_cpp::PlanTrajectory_SendGoal_Event_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_cpp/service_type_support.hpp"
// already included above
// #include "rosidl_typesupport_interface/macros.h"
// already included above
// #include "rosidl_typesupport_introspection_cpp/visibility_control.h"
// already included above
// #include "autoware_auto_planning_msgs/action/detail/plan_trajectory__functions.h"
// already included above
// #include "autoware_auto_planning_msgs/action/detail/plan_trajectory__struct.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_introspection_cpp/service_introspection.hpp"
#include "rosidl_typesupport_introspection_cpp/service_type_support_decl.hpp"

namespace autoware_auto_planning_msgs
{

namespace action
{

namespace rosidl_typesupport_introspection_cpp
{

// this is intentionally not const to allow initialization later to prevent an initialization race
static ::rosidl_typesupport_introspection_cpp::ServiceMembers PlanTrajectory_SendGoal_service_members = {
  "autoware_auto_planning_msgs::action",  // service namespace
  "PlanTrajectory_SendGoal",  // service name
  // these two fields are initialized below on the first access
  // see get_service_type_support_handle<autoware_auto_planning_msgs::action::PlanTrajectory_SendGoal>()
  nullptr,  // request message
  nullptr,  // response message
  nullptr,  // event message
};

static const rosidl_service_type_support_t PlanTrajectory_SendGoal_service_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &PlanTrajectory_SendGoal_service_members,
  get_service_typesupport_handle_function,
  ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<autoware_auto_planning_msgs::action::PlanTrajectory_SendGoal_Request>(),
  ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<autoware_auto_planning_msgs::action::PlanTrajectory_SendGoal_Response>(),
  ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<autoware_auto_planning_msgs::action::PlanTrajectory_SendGoal_Event>(),
  &::rosidl_typesupport_cpp::service_create_event_message<autoware_auto_planning_msgs::action::PlanTrajectory_SendGoal>,
  &::rosidl_typesupport_cpp::service_destroy_event_message<autoware_auto_planning_msgs::action::PlanTrajectory_SendGoal>,
  &autoware_auto_planning_msgs__action__PlanTrajectory_SendGoal__get_type_hash,
  &autoware_auto_planning_msgs__action__PlanTrajectory_SendGoal__get_type_description,
  &autoware_auto_planning_msgs__action__PlanTrajectory_SendGoal__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace action

}  // namespace autoware_auto_planning_msgs


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_service_type_support_t *
get_service_type_support_handle<autoware_auto_planning_msgs::action::PlanTrajectory_SendGoal>()
{
  // get a handle to the value to be returned
  auto service_type_support =
    &::autoware_auto_planning_msgs::action::rosidl_typesupport_introspection_cpp::PlanTrajectory_SendGoal_service_type_support_handle;
  // get a non-const and properly typed version of the data void *
  auto service_members = const_cast<::rosidl_typesupport_introspection_cpp::ServiceMembers *>(
    static_cast<const ::rosidl_typesupport_introspection_cpp::ServiceMembers *>(
      service_type_support->data));
  // make sure that both the request_members_ and the response_members_ are initialized
  // if they are not, initialize them
  if (
    service_members->request_members_ == nullptr ||
    service_members->response_members_ == nullptr ||
    service_members->event_members_ == nullptr)
  {
    // initialize the request_members_ with the static function from the external library
    service_members->request_members_ = static_cast<
      const ::rosidl_typesupport_introspection_cpp::MessageMembers *
      >(
      ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<
        ::autoware_auto_planning_msgs::action::PlanTrajectory_SendGoal_Request
      >()->data
      );
    // initialize the response_members_ with the static function from the external library
    service_members->response_members_ = static_cast<
      const ::rosidl_typesupport_introspection_cpp::MessageMembers *
      >(
      ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<
        ::autoware_auto_planning_msgs::action::PlanTrajectory_SendGoal_Response
      >()->data
      );

    // initialize the event_members_ with the static function from the external library
    service_members->event_members_ = static_cast<
      const ::rosidl_typesupport_introspection_cpp::MessageMembers *
      >(
      ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<
        ::autoware_auto_planning_msgs::action::PlanTrajectory_SendGoal_Event
      >()->data
      );
  }
  // finally return the properly initialized service_type_support handle
  return service_type_support;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, autoware_auto_planning_msgs, action, PlanTrajectory_SendGoal)() {
  return ::rosidl_typesupport_introspection_cpp::get_service_type_support_handle<autoware_auto_planning_msgs::action::PlanTrajectory_SendGoal>();
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "array"
// already included above
// #include "cstddef"
// already included above
// #include "string"
// already included above
// #include "vector"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_interface/macros.h"
// already included above
// #include "autoware_auto_planning_msgs/action/detail/plan_trajectory__functions.h"
// already included above
// #include "autoware_auto_planning_msgs/action/detail/plan_trajectory__struct.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/field_types.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace autoware_auto_planning_msgs
{

namespace action
{

namespace rosidl_typesupport_introspection_cpp
{

void PlanTrajectory_GetResult_Request_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) autoware_auto_planning_msgs::action::PlanTrajectory_GetResult_Request(_init);
}

void PlanTrajectory_GetResult_Request_fini_function(void * message_memory)
{
  auto typed_message = static_cast<autoware_auto_planning_msgs::action::PlanTrajectory_GetResult_Request *>(message_memory);
  typed_message->~PlanTrajectory_GetResult_Request();
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember PlanTrajectory_GetResult_Request_message_member_array[1] = {
  {
    "goal_id",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<unique_identifier_msgs::msg::UUID>(),  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(autoware_auto_planning_msgs::action::PlanTrajectory_GetResult_Request, goal_id),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers PlanTrajectory_GetResult_Request_message_members = {
  "autoware_auto_planning_msgs::action",  // message namespace
  "PlanTrajectory_GetResult_Request",  // message name
  1,  // number of fields
  sizeof(autoware_auto_planning_msgs::action::PlanTrajectory_GetResult_Request),
  PlanTrajectory_GetResult_Request_message_member_array,  // message members
  PlanTrajectory_GetResult_Request_init_function,  // function to initialize message memory (memory has to be allocated)
  PlanTrajectory_GetResult_Request_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t PlanTrajectory_GetResult_Request_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &PlanTrajectory_GetResult_Request_message_members,
  get_message_typesupport_handle_function,
  &autoware_auto_planning_msgs__action__PlanTrajectory_GetResult_Request__get_type_hash,
  &autoware_auto_planning_msgs__action__PlanTrajectory_GetResult_Request__get_type_description,
  &autoware_auto_planning_msgs__action__PlanTrajectory_GetResult_Request__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace action

}  // namespace autoware_auto_planning_msgs


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<autoware_auto_planning_msgs::action::PlanTrajectory_GetResult_Request>()
{
  return &::autoware_auto_planning_msgs::action::rosidl_typesupport_introspection_cpp::PlanTrajectory_GetResult_Request_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, autoware_auto_planning_msgs, action, PlanTrajectory_GetResult_Request)() {
  return &::autoware_auto_planning_msgs::action::rosidl_typesupport_introspection_cpp::PlanTrajectory_GetResult_Request_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "array"
// already included above
// #include "cstddef"
// already included above
// #include "string"
// already included above
// #include "vector"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_interface/macros.h"
// already included above
// #include "autoware_auto_planning_msgs/action/detail/plan_trajectory__functions.h"
// already included above
// #include "autoware_auto_planning_msgs/action/detail/plan_trajectory__struct.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/field_types.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace autoware_auto_planning_msgs
{

namespace action
{

namespace rosidl_typesupport_introspection_cpp
{

void PlanTrajectory_GetResult_Response_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) autoware_auto_planning_msgs::action::PlanTrajectory_GetResult_Response(_init);
}

void PlanTrajectory_GetResult_Response_fini_function(void * message_memory)
{
  auto typed_message = static_cast<autoware_auto_planning_msgs::action::PlanTrajectory_GetResult_Response *>(message_memory);
  typed_message->~PlanTrajectory_GetResult_Response();
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember PlanTrajectory_GetResult_Response_message_member_array[2] = {
  {
    "status",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_INT8,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(autoware_auto_planning_msgs::action::PlanTrajectory_GetResult_Response, status),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "result",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<autoware_auto_planning_msgs::action::PlanTrajectory_Result>(),  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(autoware_auto_planning_msgs::action::PlanTrajectory_GetResult_Response, result),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers PlanTrajectory_GetResult_Response_message_members = {
  "autoware_auto_planning_msgs::action",  // message namespace
  "PlanTrajectory_GetResult_Response",  // message name
  2,  // number of fields
  sizeof(autoware_auto_planning_msgs::action::PlanTrajectory_GetResult_Response),
  PlanTrajectory_GetResult_Response_message_member_array,  // message members
  PlanTrajectory_GetResult_Response_init_function,  // function to initialize message memory (memory has to be allocated)
  PlanTrajectory_GetResult_Response_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t PlanTrajectory_GetResult_Response_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &PlanTrajectory_GetResult_Response_message_members,
  get_message_typesupport_handle_function,
  &autoware_auto_planning_msgs__action__PlanTrajectory_GetResult_Response__get_type_hash,
  &autoware_auto_planning_msgs__action__PlanTrajectory_GetResult_Response__get_type_description,
  &autoware_auto_planning_msgs__action__PlanTrajectory_GetResult_Response__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace action

}  // namespace autoware_auto_planning_msgs


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<autoware_auto_planning_msgs::action::PlanTrajectory_GetResult_Response>()
{
  return &::autoware_auto_planning_msgs::action::rosidl_typesupport_introspection_cpp::PlanTrajectory_GetResult_Response_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, autoware_auto_planning_msgs, action, PlanTrajectory_GetResult_Response)() {
  return &::autoware_auto_planning_msgs::action::rosidl_typesupport_introspection_cpp::PlanTrajectory_GetResult_Response_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "array"
// already included above
// #include "cstddef"
// already included above
// #include "string"
// already included above
// #include "vector"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_interface/macros.h"
// already included above
// #include "autoware_auto_planning_msgs/action/detail/plan_trajectory__functions.h"
// already included above
// #include "autoware_auto_planning_msgs/action/detail/plan_trajectory__struct.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/field_types.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace autoware_auto_planning_msgs
{

namespace action
{

namespace rosidl_typesupport_introspection_cpp
{

void PlanTrajectory_GetResult_Event_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) autoware_auto_planning_msgs::action::PlanTrajectory_GetResult_Event(_init);
}

void PlanTrajectory_GetResult_Event_fini_function(void * message_memory)
{
  auto typed_message = static_cast<autoware_auto_planning_msgs::action::PlanTrajectory_GetResult_Event *>(message_memory);
  typed_message->~PlanTrajectory_GetResult_Event();
}

size_t size_function__PlanTrajectory_GetResult_Event__request(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<autoware_auto_planning_msgs::action::PlanTrajectory_GetResult_Request> *>(untyped_member);
  return member->size();
}

const void * get_const_function__PlanTrajectory_GetResult_Event__request(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<autoware_auto_planning_msgs::action::PlanTrajectory_GetResult_Request> *>(untyped_member);
  return &member[index];
}

void * get_function__PlanTrajectory_GetResult_Event__request(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<autoware_auto_planning_msgs::action::PlanTrajectory_GetResult_Request> *>(untyped_member);
  return &member[index];
}

void fetch_function__PlanTrajectory_GetResult_Event__request(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const autoware_auto_planning_msgs::action::PlanTrajectory_GetResult_Request *>(
    get_const_function__PlanTrajectory_GetResult_Event__request(untyped_member, index));
  auto & value = *reinterpret_cast<autoware_auto_planning_msgs::action::PlanTrajectory_GetResult_Request *>(untyped_value);
  value = item;
}

void assign_function__PlanTrajectory_GetResult_Event__request(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<autoware_auto_planning_msgs::action::PlanTrajectory_GetResult_Request *>(
    get_function__PlanTrajectory_GetResult_Event__request(untyped_member, index));
  const auto & value = *reinterpret_cast<const autoware_auto_planning_msgs::action::PlanTrajectory_GetResult_Request *>(untyped_value);
  item = value;
}

void resize_function__PlanTrajectory_GetResult_Event__request(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<autoware_auto_planning_msgs::action::PlanTrajectory_GetResult_Request> *>(untyped_member);
  member->resize(size);
}

size_t size_function__PlanTrajectory_GetResult_Event__response(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<autoware_auto_planning_msgs::action::PlanTrajectory_GetResult_Response> *>(untyped_member);
  return member->size();
}

const void * get_const_function__PlanTrajectory_GetResult_Event__response(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<autoware_auto_planning_msgs::action::PlanTrajectory_GetResult_Response> *>(untyped_member);
  return &member[index];
}

void * get_function__PlanTrajectory_GetResult_Event__response(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<autoware_auto_planning_msgs::action::PlanTrajectory_GetResult_Response> *>(untyped_member);
  return &member[index];
}

void fetch_function__PlanTrajectory_GetResult_Event__response(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const autoware_auto_planning_msgs::action::PlanTrajectory_GetResult_Response *>(
    get_const_function__PlanTrajectory_GetResult_Event__response(untyped_member, index));
  auto & value = *reinterpret_cast<autoware_auto_planning_msgs::action::PlanTrajectory_GetResult_Response *>(untyped_value);
  value = item;
}

void assign_function__PlanTrajectory_GetResult_Event__response(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<autoware_auto_planning_msgs::action::PlanTrajectory_GetResult_Response *>(
    get_function__PlanTrajectory_GetResult_Event__response(untyped_member, index));
  const auto & value = *reinterpret_cast<const autoware_auto_planning_msgs::action::PlanTrajectory_GetResult_Response *>(untyped_value);
  item = value;
}

void resize_function__PlanTrajectory_GetResult_Event__response(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<autoware_auto_planning_msgs::action::PlanTrajectory_GetResult_Response> *>(untyped_member);
  member->resize(size);
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember PlanTrajectory_GetResult_Event_message_member_array[3] = {
  {
    "info",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<service_msgs::msg::ServiceEventInfo>(),  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(autoware_auto_planning_msgs::action::PlanTrajectory_GetResult_Event, info),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "request",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<autoware_auto_planning_msgs::action::PlanTrajectory_GetResult_Request>(),  // members of sub message
    true,  // is array
    1,  // array size
    true,  // is upper bound
    offsetof(autoware_auto_planning_msgs::action::PlanTrajectory_GetResult_Event, request),  // bytes offset in struct
    nullptr,  // default value
    size_function__PlanTrajectory_GetResult_Event__request,  // size() function pointer
    get_const_function__PlanTrajectory_GetResult_Event__request,  // get_const(index) function pointer
    get_function__PlanTrajectory_GetResult_Event__request,  // get(index) function pointer
    fetch_function__PlanTrajectory_GetResult_Event__request,  // fetch(index, &value) function pointer
    assign_function__PlanTrajectory_GetResult_Event__request,  // assign(index, value) function pointer
    resize_function__PlanTrajectory_GetResult_Event__request  // resize(index) function pointer
  },
  {
    "response",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<autoware_auto_planning_msgs::action::PlanTrajectory_GetResult_Response>(),  // members of sub message
    true,  // is array
    1,  // array size
    true,  // is upper bound
    offsetof(autoware_auto_planning_msgs::action::PlanTrajectory_GetResult_Event, response),  // bytes offset in struct
    nullptr,  // default value
    size_function__PlanTrajectory_GetResult_Event__response,  // size() function pointer
    get_const_function__PlanTrajectory_GetResult_Event__response,  // get_const(index) function pointer
    get_function__PlanTrajectory_GetResult_Event__response,  // get(index) function pointer
    fetch_function__PlanTrajectory_GetResult_Event__response,  // fetch(index, &value) function pointer
    assign_function__PlanTrajectory_GetResult_Event__response,  // assign(index, value) function pointer
    resize_function__PlanTrajectory_GetResult_Event__response  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers PlanTrajectory_GetResult_Event_message_members = {
  "autoware_auto_planning_msgs::action",  // message namespace
  "PlanTrajectory_GetResult_Event",  // message name
  3,  // number of fields
  sizeof(autoware_auto_planning_msgs::action::PlanTrajectory_GetResult_Event),
  PlanTrajectory_GetResult_Event_message_member_array,  // message members
  PlanTrajectory_GetResult_Event_init_function,  // function to initialize message memory (memory has to be allocated)
  PlanTrajectory_GetResult_Event_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t PlanTrajectory_GetResult_Event_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &PlanTrajectory_GetResult_Event_message_members,
  get_message_typesupport_handle_function,
  &autoware_auto_planning_msgs__action__PlanTrajectory_GetResult_Event__get_type_hash,
  &autoware_auto_planning_msgs__action__PlanTrajectory_GetResult_Event__get_type_description,
  &autoware_auto_planning_msgs__action__PlanTrajectory_GetResult_Event__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace action

}  // namespace autoware_auto_planning_msgs


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<autoware_auto_planning_msgs::action::PlanTrajectory_GetResult_Event>()
{
  return &::autoware_auto_planning_msgs::action::rosidl_typesupport_introspection_cpp::PlanTrajectory_GetResult_Event_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, autoware_auto_planning_msgs, action, PlanTrajectory_GetResult_Event)() {
  return &::autoware_auto_planning_msgs::action::rosidl_typesupport_introspection_cpp::PlanTrajectory_GetResult_Event_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_cpp/service_type_support.hpp"
// already included above
// #include "rosidl_typesupport_interface/macros.h"
// already included above
// #include "rosidl_typesupport_introspection_cpp/visibility_control.h"
// already included above
// #include "autoware_auto_planning_msgs/action/detail/plan_trajectory__functions.h"
// already included above
// #include "autoware_auto_planning_msgs/action/detail/plan_trajectory__struct.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/service_introspection.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/service_type_support_decl.hpp"

namespace autoware_auto_planning_msgs
{

namespace action
{

namespace rosidl_typesupport_introspection_cpp
{

// this is intentionally not const to allow initialization later to prevent an initialization race
static ::rosidl_typesupport_introspection_cpp::ServiceMembers PlanTrajectory_GetResult_service_members = {
  "autoware_auto_planning_msgs::action",  // service namespace
  "PlanTrajectory_GetResult",  // service name
  // these two fields are initialized below on the first access
  // see get_service_type_support_handle<autoware_auto_planning_msgs::action::PlanTrajectory_GetResult>()
  nullptr,  // request message
  nullptr,  // response message
  nullptr,  // event message
};

static const rosidl_service_type_support_t PlanTrajectory_GetResult_service_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &PlanTrajectory_GetResult_service_members,
  get_service_typesupport_handle_function,
  ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<autoware_auto_planning_msgs::action::PlanTrajectory_GetResult_Request>(),
  ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<autoware_auto_planning_msgs::action::PlanTrajectory_GetResult_Response>(),
  ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<autoware_auto_planning_msgs::action::PlanTrajectory_GetResult_Event>(),
  &::rosidl_typesupport_cpp::service_create_event_message<autoware_auto_planning_msgs::action::PlanTrajectory_GetResult>,
  &::rosidl_typesupport_cpp::service_destroy_event_message<autoware_auto_planning_msgs::action::PlanTrajectory_GetResult>,
  &autoware_auto_planning_msgs__action__PlanTrajectory_GetResult__get_type_hash,
  &autoware_auto_planning_msgs__action__PlanTrajectory_GetResult__get_type_description,
  &autoware_auto_planning_msgs__action__PlanTrajectory_GetResult__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace action

}  // namespace autoware_auto_planning_msgs


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_service_type_support_t *
get_service_type_support_handle<autoware_auto_planning_msgs::action::PlanTrajectory_GetResult>()
{
  // get a handle to the value to be returned
  auto service_type_support =
    &::autoware_auto_planning_msgs::action::rosidl_typesupport_introspection_cpp::PlanTrajectory_GetResult_service_type_support_handle;
  // get a non-const and properly typed version of the data void *
  auto service_members = const_cast<::rosidl_typesupport_introspection_cpp::ServiceMembers *>(
    static_cast<const ::rosidl_typesupport_introspection_cpp::ServiceMembers *>(
      service_type_support->data));
  // make sure that both the request_members_ and the response_members_ are initialized
  // if they are not, initialize them
  if (
    service_members->request_members_ == nullptr ||
    service_members->response_members_ == nullptr ||
    service_members->event_members_ == nullptr)
  {
    // initialize the request_members_ with the static function from the external library
    service_members->request_members_ = static_cast<
      const ::rosidl_typesupport_introspection_cpp::MessageMembers *
      >(
      ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<
        ::autoware_auto_planning_msgs::action::PlanTrajectory_GetResult_Request
      >()->data
      );
    // initialize the response_members_ with the static function from the external library
    service_members->response_members_ = static_cast<
      const ::rosidl_typesupport_introspection_cpp::MessageMembers *
      >(
      ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<
        ::autoware_auto_planning_msgs::action::PlanTrajectory_GetResult_Response
      >()->data
      );

    // initialize the event_members_ with the static function from the external library
    service_members->event_members_ = static_cast<
      const ::rosidl_typesupport_introspection_cpp::MessageMembers *
      >(
      ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<
        ::autoware_auto_planning_msgs::action::PlanTrajectory_GetResult_Event
      >()->data
      );
  }
  // finally return the properly initialized service_type_support handle
  return service_type_support;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, autoware_auto_planning_msgs, action, PlanTrajectory_GetResult)() {
  return ::rosidl_typesupport_introspection_cpp::get_service_type_support_handle<autoware_auto_planning_msgs::action::PlanTrajectory_GetResult>();
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "array"
// already included above
// #include "cstddef"
// already included above
// #include "string"
// already included above
// #include "vector"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_interface/macros.h"
// already included above
// #include "autoware_auto_planning_msgs/action/detail/plan_trajectory__functions.h"
// already included above
// #include "autoware_auto_planning_msgs/action/detail/plan_trajectory__struct.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/field_types.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace autoware_auto_planning_msgs
{

namespace action
{

namespace rosidl_typesupport_introspection_cpp
{

void PlanTrajectory_FeedbackMessage_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) autoware_auto_planning_msgs::action::PlanTrajectory_FeedbackMessage(_init);
}

void PlanTrajectory_FeedbackMessage_fini_function(void * message_memory)
{
  auto typed_message = static_cast<autoware_auto_planning_msgs::action::PlanTrajectory_FeedbackMessage *>(message_memory);
  typed_message->~PlanTrajectory_FeedbackMessage();
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember PlanTrajectory_FeedbackMessage_message_member_array[2] = {
  {
    "goal_id",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<unique_identifier_msgs::msg::UUID>(),  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(autoware_auto_planning_msgs::action::PlanTrajectory_FeedbackMessage, goal_id),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "feedback",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<autoware_auto_planning_msgs::action::PlanTrajectory_Feedback>(),  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(autoware_auto_planning_msgs::action::PlanTrajectory_FeedbackMessage, feedback),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers PlanTrajectory_FeedbackMessage_message_members = {
  "autoware_auto_planning_msgs::action",  // message namespace
  "PlanTrajectory_FeedbackMessage",  // message name
  2,  // number of fields
  sizeof(autoware_auto_planning_msgs::action::PlanTrajectory_FeedbackMessage),
  PlanTrajectory_FeedbackMessage_message_member_array,  // message members
  PlanTrajectory_FeedbackMessage_init_function,  // function to initialize message memory (memory has to be allocated)
  PlanTrajectory_FeedbackMessage_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t PlanTrajectory_FeedbackMessage_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &PlanTrajectory_FeedbackMessage_message_members,
  get_message_typesupport_handle_function,
  &autoware_auto_planning_msgs__action__PlanTrajectory_FeedbackMessage__get_type_hash,
  &autoware_auto_planning_msgs__action__PlanTrajectory_FeedbackMessage__get_type_description,
  &autoware_auto_planning_msgs__action__PlanTrajectory_FeedbackMessage__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace action

}  // namespace autoware_auto_planning_msgs


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<autoware_auto_planning_msgs::action::PlanTrajectory_FeedbackMessage>()
{
  return &::autoware_auto_planning_msgs::action::rosidl_typesupport_introspection_cpp::PlanTrajectory_FeedbackMessage_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, autoware_auto_planning_msgs, action, PlanTrajectory_FeedbackMessage)() {
  return &::autoware_auto_planning_msgs::action::rosidl_typesupport_introspection_cpp::PlanTrajectory_FeedbackMessage_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
