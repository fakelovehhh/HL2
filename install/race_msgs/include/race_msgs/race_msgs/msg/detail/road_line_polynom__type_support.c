// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from race_msgs:msg/RoadLinePolynom.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "race_msgs/msg/detail/road_line_polynom__rosidl_typesupport_introspection_c.h"
#include "race_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "race_msgs/msg/detail/road_line_polynom__functions.h"
#include "race_msgs/msg/detail/road_line_polynom__struct.h"


#ifdef __cplusplus
extern "C"
{
#endif

void race_msgs__msg__RoadLinePolynom__rosidl_typesupport_introspection_c__RoadLinePolynom_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  race_msgs__msg__RoadLinePolynom__init(message_memory);
}

void race_msgs__msg__RoadLinePolynom__rosidl_typesupport_introspection_c__RoadLinePolynom_fini_function(void * message_memory)
{
  race_msgs__msg__RoadLinePolynom__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember race_msgs__msg__RoadLinePolynom__rosidl_typesupport_introspection_c__RoadLinePolynom_message_member_array[7] = {
  {
    "line_id",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT16,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__msg__RoadLinePolynom, line_id),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "c0",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__msg__RoadLinePolynom, c0),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "c1",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__msg__RoadLinePolynom, c1),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "c2",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__msg__RoadLinePolynom, c2),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "c3",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__msg__RoadLinePolynom, c3),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "curvature_radius",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__msg__RoadLinePolynom, curvature_radius),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "estimated_curvature_radius",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__msg__RoadLinePolynom, estimated_curvature_radius),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers race_msgs__msg__RoadLinePolynom__rosidl_typesupport_introspection_c__RoadLinePolynom_message_members = {
  "race_msgs__msg",  // message namespace
  "RoadLinePolynom",  // message name
  7,  // number of fields
  sizeof(race_msgs__msg__RoadLinePolynom),
  race_msgs__msg__RoadLinePolynom__rosidl_typesupport_introspection_c__RoadLinePolynom_message_member_array,  // message members
  race_msgs__msg__RoadLinePolynom__rosidl_typesupport_introspection_c__RoadLinePolynom_init_function,  // function to initialize message memory (memory has to be allocated)
  race_msgs__msg__RoadLinePolynom__rosidl_typesupport_introspection_c__RoadLinePolynom_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t race_msgs__msg__RoadLinePolynom__rosidl_typesupport_introspection_c__RoadLinePolynom_message_type_support_handle = {
  0,
  &race_msgs__msg__RoadLinePolynom__rosidl_typesupport_introspection_c__RoadLinePolynom_message_members,
  get_message_typesupport_handle_function,
  &race_msgs__msg__RoadLinePolynom__get_type_hash,
  &race_msgs__msg__RoadLinePolynom__get_type_description,
  &race_msgs__msg__RoadLinePolynom__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_race_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, race_msgs, msg, RoadLinePolynom)() {
  if (!race_msgs__msg__RoadLinePolynom__rosidl_typesupport_introspection_c__RoadLinePolynom_message_type_support_handle.typesupport_identifier) {
    race_msgs__msg__RoadLinePolynom__rosidl_typesupport_introspection_c__RoadLinePolynom_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &race_msgs__msg__RoadLinePolynom__rosidl_typesupport_introspection_c__RoadLinePolynom_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
