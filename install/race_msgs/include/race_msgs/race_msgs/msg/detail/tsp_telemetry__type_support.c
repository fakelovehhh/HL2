// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from race_msgs:msg/TspTelemetry.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "race_msgs/msg/detail/tsp_telemetry__rosidl_typesupport_introspection_c.h"
#include "race_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "race_msgs/msg/detail/tsp_telemetry__functions.h"
#include "race_msgs/msg/detail/tsp_telemetry__struct.h"


// Include directives for member types
// Member `tsp_name`
// Member `current_tsp_segment`
// Member `tsp_segment_names`
#include "rosidl_runtime_c/string_functions.h"
// Member `percentage_points`
// Member `speeds`
#include "rosidl_runtime_c/primitives_sequence_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void race_msgs__msg__TspTelemetry__rosidl_typesupport_introspection_c__TspTelemetry_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  race_msgs__msg__TspTelemetry__init(message_memory);
}

void race_msgs__msg__TspTelemetry__rosidl_typesupport_introspection_c__TspTelemetry_fini_function(void * message_memory)
{
  race_msgs__msg__TspTelemetry__fini(message_memory);
}

size_t race_msgs__msg__TspTelemetry__rosidl_typesupport_introspection_c__size_function__TspTelemetry__tsp_segment_names(
  const void * untyped_member)
{
  const rosidl_runtime_c__String__Sequence * member =
    (const rosidl_runtime_c__String__Sequence *)(untyped_member);
  return member->size;
}

const void * race_msgs__msg__TspTelemetry__rosidl_typesupport_introspection_c__get_const_function__TspTelemetry__tsp_segment_names(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__String__Sequence * member =
    (const rosidl_runtime_c__String__Sequence *)(untyped_member);
  return &member->data[index];
}

void * race_msgs__msg__TspTelemetry__rosidl_typesupport_introspection_c__get_function__TspTelemetry__tsp_segment_names(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__String__Sequence * member =
    (rosidl_runtime_c__String__Sequence *)(untyped_member);
  return &member->data[index];
}

void race_msgs__msg__TspTelemetry__rosidl_typesupport_introspection_c__fetch_function__TspTelemetry__tsp_segment_names(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const rosidl_runtime_c__String * item =
    ((const rosidl_runtime_c__String *)
    race_msgs__msg__TspTelemetry__rosidl_typesupport_introspection_c__get_const_function__TspTelemetry__tsp_segment_names(untyped_member, index));
  rosidl_runtime_c__String * value =
    (rosidl_runtime_c__String *)(untyped_value);
  *value = *item;
}

void race_msgs__msg__TspTelemetry__rosidl_typesupport_introspection_c__assign_function__TspTelemetry__tsp_segment_names(
  void * untyped_member, size_t index, const void * untyped_value)
{
  rosidl_runtime_c__String * item =
    ((rosidl_runtime_c__String *)
    race_msgs__msg__TspTelemetry__rosidl_typesupport_introspection_c__get_function__TspTelemetry__tsp_segment_names(untyped_member, index));
  const rosidl_runtime_c__String * value =
    (const rosidl_runtime_c__String *)(untyped_value);
  *item = *value;
}

bool race_msgs__msg__TspTelemetry__rosidl_typesupport_introspection_c__resize_function__TspTelemetry__tsp_segment_names(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__String__Sequence * member =
    (rosidl_runtime_c__String__Sequence *)(untyped_member);
  rosidl_runtime_c__String__Sequence__fini(member);
  return rosidl_runtime_c__String__Sequence__init(member, size);
}

size_t race_msgs__msg__TspTelemetry__rosidl_typesupport_introspection_c__size_function__TspTelemetry__percentage_points(
  const void * untyped_member)
{
  const rosidl_runtime_c__double__Sequence * member =
    (const rosidl_runtime_c__double__Sequence *)(untyped_member);
  return member->size;
}

const void * race_msgs__msg__TspTelemetry__rosidl_typesupport_introspection_c__get_const_function__TspTelemetry__percentage_points(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__double__Sequence * member =
    (const rosidl_runtime_c__double__Sequence *)(untyped_member);
  return &member->data[index];
}

void * race_msgs__msg__TspTelemetry__rosidl_typesupport_introspection_c__get_function__TspTelemetry__percentage_points(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__double__Sequence * member =
    (rosidl_runtime_c__double__Sequence *)(untyped_member);
  return &member->data[index];
}

void race_msgs__msg__TspTelemetry__rosidl_typesupport_introspection_c__fetch_function__TspTelemetry__percentage_points(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const double * item =
    ((const double *)
    race_msgs__msg__TspTelemetry__rosidl_typesupport_introspection_c__get_const_function__TspTelemetry__percentage_points(untyped_member, index));
  double * value =
    (double *)(untyped_value);
  *value = *item;
}

void race_msgs__msg__TspTelemetry__rosidl_typesupport_introspection_c__assign_function__TspTelemetry__percentage_points(
  void * untyped_member, size_t index, const void * untyped_value)
{
  double * item =
    ((double *)
    race_msgs__msg__TspTelemetry__rosidl_typesupport_introspection_c__get_function__TspTelemetry__percentage_points(untyped_member, index));
  const double * value =
    (const double *)(untyped_value);
  *item = *value;
}

bool race_msgs__msg__TspTelemetry__rosidl_typesupport_introspection_c__resize_function__TspTelemetry__percentage_points(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__double__Sequence * member =
    (rosidl_runtime_c__double__Sequence *)(untyped_member);
  rosidl_runtime_c__double__Sequence__fini(member);
  return rosidl_runtime_c__double__Sequence__init(member, size);
}

size_t race_msgs__msg__TspTelemetry__rosidl_typesupport_introspection_c__size_function__TspTelemetry__speeds(
  const void * untyped_member)
{
  const rosidl_runtime_c__double__Sequence * member =
    (const rosidl_runtime_c__double__Sequence *)(untyped_member);
  return member->size;
}

const void * race_msgs__msg__TspTelemetry__rosidl_typesupport_introspection_c__get_const_function__TspTelemetry__speeds(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__double__Sequence * member =
    (const rosidl_runtime_c__double__Sequence *)(untyped_member);
  return &member->data[index];
}

void * race_msgs__msg__TspTelemetry__rosidl_typesupport_introspection_c__get_function__TspTelemetry__speeds(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__double__Sequence * member =
    (rosidl_runtime_c__double__Sequence *)(untyped_member);
  return &member->data[index];
}

void race_msgs__msg__TspTelemetry__rosidl_typesupport_introspection_c__fetch_function__TspTelemetry__speeds(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const double * item =
    ((const double *)
    race_msgs__msg__TspTelemetry__rosidl_typesupport_introspection_c__get_const_function__TspTelemetry__speeds(untyped_member, index));
  double * value =
    (double *)(untyped_value);
  *value = *item;
}

void race_msgs__msg__TspTelemetry__rosidl_typesupport_introspection_c__assign_function__TspTelemetry__speeds(
  void * untyped_member, size_t index, const void * untyped_value)
{
  double * item =
    ((double *)
    race_msgs__msg__TspTelemetry__rosidl_typesupport_introspection_c__get_function__TspTelemetry__speeds(untyped_member, index));
  const double * value =
    (const double *)(untyped_value);
  *item = *value;
}

bool race_msgs__msg__TspTelemetry__rosidl_typesupport_introspection_c__resize_function__TspTelemetry__speeds(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__double__Sequence * member =
    (rosidl_runtime_c__double__Sequence *)(untyped_member);
  rosidl_runtime_c__double__Sequence__fini(member);
  return rosidl_runtime_c__double__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember race_msgs__msg__TspTelemetry__rosidl_typesupport_introspection_c__TspTelemetry_message_member_array[6] = {
  {
    "tsp_name",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__msg__TspTelemetry, tsp_name),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "enabled",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__msg__TspTelemetry, enabled),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "current_tsp_segment",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__msg__TspTelemetry, current_tsp_segment),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "tsp_segment_names",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__msg__TspTelemetry, tsp_segment_names),  // bytes offset in struct
    NULL,  // default value
    race_msgs__msg__TspTelemetry__rosidl_typesupport_introspection_c__size_function__TspTelemetry__tsp_segment_names,  // size() function pointer
    race_msgs__msg__TspTelemetry__rosidl_typesupport_introspection_c__get_const_function__TspTelemetry__tsp_segment_names,  // get_const(index) function pointer
    race_msgs__msg__TspTelemetry__rosidl_typesupport_introspection_c__get_function__TspTelemetry__tsp_segment_names,  // get(index) function pointer
    race_msgs__msg__TspTelemetry__rosidl_typesupport_introspection_c__fetch_function__TspTelemetry__tsp_segment_names,  // fetch(index, &value) function pointer
    race_msgs__msg__TspTelemetry__rosidl_typesupport_introspection_c__assign_function__TspTelemetry__tsp_segment_names,  // assign(index, value) function pointer
    race_msgs__msg__TspTelemetry__rosidl_typesupport_introspection_c__resize_function__TspTelemetry__tsp_segment_names  // resize(index) function pointer
  },
  {
    "percentage_points",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__msg__TspTelemetry, percentage_points),  // bytes offset in struct
    NULL,  // default value
    race_msgs__msg__TspTelemetry__rosidl_typesupport_introspection_c__size_function__TspTelemetry__percentage_points,  // size() function pointer
    race_msgs__msg__TspTelemetry__rosidl_typesupport_introspection_c__get_const_function__TspTelemetry__percentage_points,  // get_const(index) function pointer
    race_msgs__msg__TspTelemetry__rosidl_typesupport_introspection_c__get_function__TspTelemetry__percentage_points,  // get(index) function pointer
    race_msgs__msg__TspTelemetry__rosidl_typesupport_introspection_c__fetch_function__TspTelemetry__percentage_points,  // fetch(index, &value) function pointer
    race_msgs__msg__TspTelemetry__rosidl_typesupport_introspection_c__assign_function__TspTelemetry__percentage_points,  // assign(index, value) function pointer
    race_msgs__msg__TspTelemetry__rosidl_typesupport_introspection_c__resize_function__TspTelemetry__percentage_points  // resize(index) function pointer
  },
  {
    "speeds",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__msg__TspTelemetry, speeds),  // bytes offset in struct
    NULL,  // default value
    race_msgs__msg__TspTelemetry__rosidl_typesupport_introspection_c__size_function__TspTelemetry__speeds,  // size() function pointer
    race_msgs__msg__TspTelemetry__rosidl_typesupport_introspection_c__get_const_function__TspTelemetry__speeds,  // get_const(index) function pointer
    race_msgs__msg__TspTelemetry__rosidl_typesupport_introspection_c__get_function__TspTelemetry__speeds,  // get(index) function pointer
    race_msgs__msg__TspTelemetry__rosidl_typesupport_introspection_c__fetch_function__TspTelemetry__speeds,  // fetch(index, &value) function pointer
    race_msgs__msg__TspTelemetry__rosidl_typesupport_introspection_c__assign_function__TspTelemetry__speeds,  // assign(index, value) function pointer
    race_msgs__msg__TspTelemetry__rosidl_typesupport_introspection_c__resize_function__TspTelemetry__speeds  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers race_msgs__msg__TspTelemetry__rosidl_typesupport_introspection_c__TspTelemetry_message_members = {
  "race_msgs__msg",  // message namespace
  "TspTelemetry",  // message name
  6,  // number of fields
  sizeof(race_msgs__msg__TspTelemetry),
  race_msgs__msg__TspTelemetry__rosidl_typesupport_introspection_c__TspTelemetry_message_member_array,  // message members
  race_msgs__msg__TspTelemetry__rosidl_typesupport_introspection_c__TspTelemetry_init_function,  // function to initialize message memory (memory has to be allocated)
  race_msgs__msg__TspTelemetry__rosidl_typesupport_introspection_c__TspTelemetry_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t race_msgs__msg__TspTelemetry__rosidl_typesupport_introspection_c__TspTelemetry_message_type_support_handle = {
  0,
  &race_msgs__msg__TspTelemetry__rosidl_typesupport_introspection_c__TspTelemetry_message_members,
  get_message_typesupport_handle_function,
  &race_msgs__msg__TspTelemetry__get_type_hash,
  &race_msgs__msg__TspTelemetry__get_type_description,
  &race_msgs__msg__TspTelemetry__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_race_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, race_msgs, msg, TspTelemetry)() {
  if (!race_msgs__msg__TspTelemetry__rosidl_typesupport_introspection_c__TspTelemetry_message_type_support_handle.typesupport_identifier) {
    race_msgs__msg__TspTelemetry__rosidl_typesupport_introspection_c__TspTelemetry_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &race_msgs__msg__TspTelemetry__rosidl_typesupport_introspection_c__TspTelemetry_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
