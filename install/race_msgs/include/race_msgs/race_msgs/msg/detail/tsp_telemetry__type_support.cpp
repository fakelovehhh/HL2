// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from race_msgs:msg/TspTelemetry.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "race_msgs/msg/detail/tsp_telemetry__functions.h"
#include "race_msgs/msg/detail/tsp_telemetry__struct.hpp"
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

void TspTelemetry_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) race_msgs::msg::TspTelemetry(_init);
}

void TspTelemetry_fini_function(void * message_memory)
{
  auto typed_message = static_cast<race_msgs::msg::TspTelemetry *>(message_memory);
  typed_message->~TspTelemetry();
}

size_t size_function__TspTelemetry__tsp_segment_names(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<std::string> *>(untyped_member);
  return member->size();
}

const void * get_const_function__TspTelemetry__tsp_segment_names(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<std::string> *>(untyped_member);
  return &member[index];
}

void * get_function__TspTelemetry__tsp_segment_names(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<std::string> *>(untyped_member);
  return &member[index];
}

void fetch_function__TspTelemetry__tsp_segment_names(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const std::string *>(
    get_const_function__TspTelemetry__tsp_segment_names(untyped_member, index));
  auto & value = *reinterpret_cast<std::string *>(untyped_value);
  value = item;
}

void assign_function__TspTelemetry__tsp_segment_names(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<std::string *>(
    get_function__TspTelemetry__tsp_segment_names(untyped_member, index));
  const auto & value = *reinterpret_cast<const std::string *>(untyped_value);
  item = value;
}

void resize_function__TspTelemetry__tsp_segment_names(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<std::string> *>(untyped_member);
  member->resize(size);
}

size_t size_function__TspTelemetry__percentage_points(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<double> *>(untyped_member);
  return member->size();
}

const void * get_const_function__TspTelemetry__percentage_points(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<double> *>(untyped_member);
  return &member[index];
}

void * get_function__TspTelemetry__percentage_points(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<double> *>(untyped_member);
  return &member[index];
}

void fetch_function__TspTelemetry__percentage_points(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const double *>(
    get_const_function__TspTelemetry__percentage_points(untyped_member, index));
  auto & value = *reinterpret_cast<double *>(untyped_value);
  value = item;
}

void assign_function__TspTelemetry__percentage_points(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<double *>(
    get_function__TspTelemetry__percentage_points(untyped_member, index));
  const auto & value = *reinterpret_cast<const double *>(untyped_value);
  item = value;
}

void resize_function__TspTelemetry__percentage_points(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<double> *>(untyped_member);
  member->resize(size);
}

size_t size_function__TspTelemetry__speeds(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<double> *>(untyped_member);
  return member->size();
}

const void * get_const_function__TspTelemetry__speeds(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<double> *>(untyped_member);
  return &member[index];
}

void * get_function__TspTelemetry__speeds(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<double> *>(untyped_member);
  return &member[index];
}

void fetch_function__TspTelemetry__speeds(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const double *>(
    get_const_function__TspTelemetry__speeds(untyped_member, index));
  auto & value = *reinterpret_cast<double *>(untyped_value);
  value = item;
}

void assign_function__TspTelemetry__speeds(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<double *>(
    get_function__TspTelemetry__speeds(untyped_member, index));
  const auto & value = *reinterpret_cast<const double *>(untyped_value);
  item = value;
}

void resize_function__TspTelemetry__speeds(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<double> *>(untyped_member);
  member->resize(size);
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember TspTelemetry_message_member_array[6] = {
  {
    "tsp_name",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs::msg::TspTelemetry, tsp_name),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "enabled",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs::msg::TspTelemetry, enabled),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "current_tsp_segment",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs::msg::TspTelemetry, current_tsp_segment),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "tsp_segment_names",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs::msg::TspTelemetry, tsp_segment_names),  // bytes offset in struct
    nullptr,  // default value
    size_function__TspTelemetry__tsp_segment_names,  // size() function pointer
    get_const_function__TspTelemetry__tsp_segment_names,  // get_const(index) function pointer
    get_function__TspTelemetry__tsp_segment_names,  // get(index) function pointer
    fetch_function__TspTelemetry__tsp_segment_names,  // fetch(index, &value) function pointer
    assign_function__TspTelemetry__tsp_segment_names,  // assign(index, value) function pointer
    resize_function__TspTelemetry__tsp_segment_names  // resize(index) function pointer
  },
  {
    "percentage_points",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs::msg::TspTelemetry, percentage_points),  // bytes offset in struct
    nullptr,  // default value
    size_function__TspTelemetry__percentage_points,  // size() function pointer
    get_const_function__TspTelemetry__percentage_points,  // get_const(index) function pointer
    get_function__TspTelemetry__percentage_points,  // get(index) function pointer
    fetch_function__TspTelemetry__percentage_points,  // fetch(index, &value) function pointer
    assign_function__TspTelemetry__percentage_points,  // assign(index, value) function pointer
    resize_function__TspTelemetry__percentage_points  // resize(index) function pointer
  },
  {
    "speeds",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs::msg::TspTelemetry, speeds),  // bytes offset in struct
    nullptr,  // default value
    size_function__TspTelemetry__speeds,  // size() function pointer
    get_const_function__TspTelemetry__speeds,  // get_const(index) function pointer
    get_function__TspTelemetry__speeds,  // get(index) function pointer
    fetch_function__TspTelemetry__speeds,  // fetch(index, &value) function pointer
    assign_function__TspTelemetry__speeds,  // assign(index, value) function pointer
    resize_function__TspTelemetry__speeds  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers TspTelemetry_message_members = {
  "race_msgs::msg",  // message namespace
  "TspTelemetry",  // message name
  6,  // number of fields
  sizeof(race_msgs::msg::TspTelemetry),
  TspTelemetry_message_member_array,  // message members
  TspTelemetry_init_function,  // function to initialize message memory (memory has to be allocated)
  TspTelemetry_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t TspTelemetry_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &TspTelemetry_message_members,
  get_message_typesupport_handle_function,
  &race_msgs__msg__TspTelemetry__get_type_hash,
  &race_msgs__msg__TspTelemetry__get_type_description,
  &race_msgs__msg__TspTelemetry__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace msg

}  // namespace race_msgs


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<race_msgs::msg::TspTelemetry>()
{
  return &::race_msgs::msg::rosidl_typesupport_introspection_cpp::TspTelemetry_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, race_msgs, msg, TspTelemetry)() {
  return &::race_msgs::msg::rosidl_typesupport_introspection_cpp::TspTelemetry_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
