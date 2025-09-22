// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from race_msgs:msg/RppTrajectory.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "race_msgs/msg/detail/rpp_trajectory__rosidl_typesupport_introspection_c.h"
#include "race_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "race_msgs/msg/detail/rpp_trajectory__functions.h"
#include "race_msgs/msg/detail/rpp_trajectory__struct.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/header.h"
// Member `header`
#include "std_msgs/msg/detail/header__rosidl_typesupport_introspection_c.h"
// Member `poses`
#include "race_msgs/msg/rpp_pose.h"
// Member `poses`
#include "race_msgs/msg/detail/rpp_pose__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void race_msgs__msg__RppTrajectory__rosidl_typesupport_introspection_c__RppTrajectory_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  race_msgs__msg__RppTrajectory__init(message_memory);
}

void race_msgs__msg__RppTrajectory__rosidl_typesupport_introspection_c__RppTrajectory_fini_function(void * message_memory)
{
  race_msgs__msg__RppTrajectory__fini(message_memory);
}

size_t race_msgs__msg__RppTrajectory__rosidl_typesupport_introspection_c__size_function__RppTrajectory__poses(
  const void * untyped_member)
{
  const race_msgs__msg__RppPose__Sequence * member =
    (const race_msgs__msg__RppPose__Sequence *)(untyped_member);
  return member->size;
}

const void * race_msgs__msg__RppTrajectory__rosidl_typesupport_introspection_c__get_const_function__RppTrajectory__poses(
  const void * untyped_member, size_t index)
{
  const race_msgs__msg__RppPose__Sequence * member =
    (const race_msgs__msg__RppPose__Sequence *)(untyped_member);
  return &member->data[index];
}

void * race_msgs__msg__RppTrajectory__rosidl_typesupport_introspection_c__get_function__RppTrajectory__poses(
  void * untyped_member, size_t index)
{
  race_msgs__msg__RppPose__Sequence * member =
    (race_msgs__msg__RppPose__Sequence *)(untyped_member);
  return &member->data[index];
}

void race_msgs__msg__RppTrajectory__rosidl_typesupport_introspection_c__fetch_function__RppTrajectory__poses(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const race_msgs__msg__RppPose * item =
    ((const race_msgs__msg__RppPose *)
    race_msgs__msg__RppTrajectory__rosidl_typesupport_introspection_c__get_const_function__RppTrajectory__poses(untyped_member, index));
  race_msgs__msg__RppPose * value =
    (race_msgs__msg__RppPose *)(untyped_value);
  *value = *item;
}

void race_msgs__msg__RppTrajectory__rosidl_typesupport_introspection_c__assign_function__RppTrajectory__poses(
  void * untyped_member, size_t index, const void * untyped_value)
{
  race_msgs__msg__RppPose * item =
    ((race_msgs__msg__RppPose *)
    race_msgs__msg__RppTrajectory__rosidl_typesupport_introspection_c__get_function__RppTrajectory__poses(untyped_member, index));
  const race_msgs__msg__RppPose * value =
    (const race_msgs__msg__RppPose *)(untyped_value);
  *item = *value;
}

bool race_msgs__msg__RppTrajectory__rosidl_typesupport_introspection_c__resize_function__RppTrajectory__poses(
  void * untyped_member, size_t size)
{
  race_msgs__msg__RppPose__Sequence * member =
    (race_msgs__msg__RppPose__Sequence *)(untyped_member);
  race_msgs__msg__RppPose__Sequence__fini(member);
  return race_msgs__msg__RppPose__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember race_msgs__msg__RppTrajectory__rosidl_typesupport_introspection_c__RppTrajectory_message_member_array[2] = {
  {
    "header",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__msg__RppTrajectory, header),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "poses",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__msg__RppTrajectory, poses),  // bytes offset in struct
    NULL,  // default value
    race_msgs__msg__RppTrajectory__rosidl_typesupport_introspection_c__size_function__RppTrajectory__poses,  // size() function pointer
    race_msgs__msg__RppTrajectory__rosidl_typesupport_introspection_c__get_const_function__RppTrajectory__poses,  // get_const(index) function pointer
    race_msgs__msg__RppTrajectory__rosidl_typesupport_introspection_c__get_function__RppTrajectory__poses,  // get(index) function pointer
    race_msgs__msg__RppTrajectory__rosidl_typesupport_introspection_c__fetch_function__RppTrajectory__poses,  // fetch(index, &value) function pointer
    race_msgs__msg__RppTrajectory__rosidl_typesupport_introspection_c__assign_function__RppTrajectory__poses,  // assign(index, value) function pointer
    race_msgs__msg__RppTrajectory__rosidl_typesupport_introspection_c__resize_function__RppTrajectory__poses  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers race_msgs__msg__RppTrajectory__rosidl_typesupport_introspection_c__RppTrajectory_message_members = {
  "race_msgs__msg",  // message namespace
  "RppTrajectory",  // message name
  2,  // number of fields
  sizeof(race_msgs__msg__RppTrajectory),
  race_msgs__msg__RppTrajectory__rosidl_typesupport_introspection_c__RppTrajectory_message_member_array,  // message members
  race_msgs__msg__RppTrajectory__rosidl_typesupport_introspection_c__RppTrajectory_init_function,  // function to initialize message memory (memory has to be allocated)
  race_msgs__msg__RppTrajectory__rosidl_typesupport_introspection_c__RppTrajectory_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t race_msgs__msg__RppTrajectory__rosidl_typesupport_introspection_c__RppTrajectory_message_type_support_handle = {
  0,
  &race_msgs__msg__RppTrajectory__rosidl_typesupport_introspection_c__RppTrajectory_message_members,
  get_message_typesupport_handle_function,
  &race_msgs__msg__RppTrajectory__get_type_hash,
  &race_msgs__msg__RppTrajectory__get_type_description,
  &race_msgs__msg__RppTrajectory__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_race_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, race_msgs, msg, RppTrajectory)() {
  race_msgs__msg__RppTrajectory__rosidl_typesupport_introspection_c__RppTrajectory_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, std_msgs, msg, Header)();
  race_msgs__msg__RppTrajectory__rosidl_typesupport_introspection_c__RppTrajectory_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, race_msgs, msg, RppPose)();
  if (!race_msgs__msg__RppTrajectory__rosidl_typesupport_introspection_c__RppTrajectory_message_type_support_handle.typesupport_identifier) {
    race_msgs__msg__RppTrajectory__rosidl_typesupport_introspection_c__RppTrajectory_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &race_msgs__msg__RppTrajectory__rosidl_typesupport_introspection_c__RppTrajectory_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
