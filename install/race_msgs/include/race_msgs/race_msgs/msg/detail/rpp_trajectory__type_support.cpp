// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from race_msgs:msg/RppTrajectory.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "race_msgs/msg/detail/rpp_trajectory__functions.h"
#include "race_msgs/msg/detail/rpp_trajectory__struct.hpp"
#include "rosidl_typesupport_introspection_cpp/field_types.hpp"
#include "rosidl_typesupport_introspection_cpp/identifier.hpp"
#include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
#include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace race_msgs
{

namespace msg
{

namespace rosidl_typesupport_introspection_cpp
{

void RppTrajectory_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) race_msgs::msg::RppTrajectory(_init);
}

void RppTrajectory_fini_function(void * message_memory)
{
  auto typed_message = static_cast<race_msgs::msg::RppTrajectory *>(message_memory);
  typed_message->~RppTrajectory();
}

size_t size_function__RppTrajectory__poses(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<race_msgs::msg::RppPose> *>(untyped_member);
  return member->size();
}

const void * get_const_function__RppTrajectory__poses(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<race_msgs::msg::RppPose> *>(untyped_member);
  return &member[index];
}

void * get_function__RppTrajectory__poses(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<race_msgs::msg::RppPose> *>(untyped_member);
  return &member[index];
}

void fetch_function__RppTrajectory__poses(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const race_msgs::msg::RppPose *>(
    get_const_function__RppTrajectory__poses(untyped_member, index));
  auto & value = *reinterpret_cast<race_msgs::msg::RppPose *>(untyped_value);
  value = item;
}

void assign_function__RppTrajectory__poses(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<race_msgs::msg::RppPose *>(
    get_function__RppTrajectory__poses(untyped_member, index));
  const auto & value = *reinterpret_cast<const race_msgs::msg::RppPose *>(untyped_value);
  item = value;
}

void resize_function__RppTrajectory__poses(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<race_msgs::msg::RppPose> *>(untyped_member);
  member->resize(size);
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember RppTrajectory_message_member_array[2] = {
  {
    "header",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<std_msgs::msg::Header>(),  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs::msg::RppTrajectory, header),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "poses",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<race_msgs::msg::RppPose>(),  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs::msg::RppTrajectory, poses),  // bytes offset in struct
    nullptr,  // default value
    size_function__RppTrajectory__poses,  // size() function pointer
    get_const_function__RppTrajectory__poses,  // get_const(index) function pointer
    get_function__RppTrajectory__poses,  // get(index) function pointer
    fetch_function__RppTrajectory__poses,  // fetch(index, &value) function pointer
    assign_function__RppTrajectory__poses,  // assign(index, value) function pointer
    resize_function__RppTrajectory__poses  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers RppTrajectory_message_members = {
  "race_msgs::msg",  // message namespace
  "RppTrajectory",  // message name
  2,  // number of fields
  sizeof(race_msgs::msg::RppTrajectory),
  RppTrajectory_message_member_array,  // message members
  RppTrajectory_init_function,  // function to initialize message memory (memory has to be allocated)
  RppTrajectory_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t RppTrajectory_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &RppTrajectory_message_members,
  get_message_typesupport_handle_function,
  &race_msgs__msg__RppTrajectory__get_type_hash,
  &race_msgs__msg__RppTrajectory__get_type_description,
  &race_msgs__msg__RppTrajectory__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace msg

}  // namespace race_msgs


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<race_msgs::msg::RppTrajectory>()
{
  return &::race_msgs::msg::rosidl_typesupport_introspection_cpp::RppTrajectory_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, race_msgs, msg, RppTrajectory)() {
  return &::race_msgs::msg::rosidl_typesupport_introspection_cpp::RppTrajectory_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
