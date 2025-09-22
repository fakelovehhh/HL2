// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from race_msgs:msg/RacePathCommand.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "race_msgs/msg/detail/race_path_command__rosidl_typesupport_introspection_c.h"
#include "race_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "race_msgs/msg/detail/race_path_command__functions.h"
#include "race_msgs/msg/detail/race_path_command__struct.h"


// Include directives for member types
// Member `stamp`
#include "builtin_interfaces/msg/time.h"
// Member `stamp`
#include "builtin_interfaces/msg/detail/time__rosidl_typesupport_introspection_c.h"
// Member `trajectory`
#include "race_msgs/msg/rpp_trajectory.h"
// Member `trajectory`
#include "race_msgs/msg/detail/rpp_trajectory__rosidl_typesupport_introspection_c.h"
// Member `stop_type`
#include "race_msgs/msg/stop_type.h"
// Member `stop_type`
#include "race_msgs/msg/detail/stop_type__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void race_msgs__msg__RacePathCommand__rosidl_typesupport_introspection_c__RacePathCommand_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  race_msgs__msg__RacePathCommand__init(message_memory);
}

void race_msgs__msg__RacePathCommand__rosidl_typesupport_introspection_c__RacePathCommand_fini_function(void * message_memory)
{
  race_msgs__msg__RacePathCommand__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember race_msgs__msg__RacePathCommand__rosidl_typesupport_introspection_c__RacePathCommand_message_member_array[7] = {
  {
    "stamp",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__msg__RacePathCommand, stamp),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "trajectory",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__msg__RacePathCommand, trajectory),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "current_ttl_index",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__msg__RacePathCommand, current_ttl_index),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "target_speed",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__msg__RacePathCommand, target_speed),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "target_speed_rate",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__msg__RacePathCommand, target_speed_rate),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "path_exists",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__msg__RacePathCommand, path_exists),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "stop_type",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__msg__RacePathCommand, stop_type),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers race_msgs__msg__RacePathCommand__rosidl_typesupport_introspection_c__RacePathCommand_message_members = {
  "race_msgs__msg",  // message namespace
  "RacePathCommand",  // message name
  7,  // number of fields
  sizeof(race_msgs__msg__RacePathCommand),
  race_msgs__msg__RacePathCommand__rosidl_typesupport_introspection_c__RacePathCommand_message_member_array,  // message members
  race_msgs__msg__RacePathCommand__rosidl_typesupport_introspection_c__RacePathCommand_init_function,  // function to initialize message memory (memory has to be allocated)
  race_msgs__msg__RacePathCommand__rosidl_typesupport_introspection_c__RacePathCommand_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t race_msgs__msg__RacePathCommand__rosidl_typesupport_introspection_c__RacePathCommand_message_type_support_handle = {
  0,
  &race_msgs__msg__RacePathCommand__rosidl_typesupport_introspection_c__RacePathCommand_message_members,
  get_message_typesupport_handle_function,
  &race_msgs__msg__RacePathCommand__get_type_hash,
  &race_msgs__msg__RacePathCommand__get_type_description,
  &race_msgs__msg__RacePathCommand__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_race_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, race_msgs, msg, RacePathCommand)() {
  race_msgs__msg__RacePathCommand__rosidl_typesupport_introspection_c__RacePathCommand_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, builtin_interfaces, msg, Time)();
  race_msgs__msg__RacePathCommand__rosidl_typesupport_introspection_c__RacePathCommand_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, race_msgs, msg, RppTrajectory)();
  race_msgs__msg__RacePathCommand__rosidl_typesupport_introspection_c__RacePathCommand_message_member_array[6].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, race_msgs, msg, StopType)();
  if (!race_msgs__msg__RacePathCommand__rosidl_typesupport_introspection_c__RacePathCommand_message_type_support_handle.typesupport_identifier) {
    race_msgs__msg__RacePathCommand__rosidl_typesupport_introspection_c__RacePathCommand_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &race_msgs__msg__RacePathCommand__rosidl_typesupport_introspection_c__RacePathCommand_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
