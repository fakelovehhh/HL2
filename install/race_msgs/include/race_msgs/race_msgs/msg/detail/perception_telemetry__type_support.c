// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from race_msgs:msg/PerceptionTelemetry.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "race_msgs/msg/detail/perception_telemetry__rosidl_typesupport_introspection_c.h"
#include "race_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "race_msgs/msg/detail/perception_telemetry__functions.h"
#include "race_msgs/msg/detail/perception_telemetry__struct.h"


// Include directives for member types
// Member `stamp`
#include "builtin_interfaces/msg/time.h"
// Member `stamp`
#include "builtin_interfaces/msg/detail/time__rosidl_typesupport_introspection_c.h"
// Member `objects`
#include "race_msgs/msg/tracked_object_telemetry.h"
// Member `objects`
#include "race_msgs/msg/detail/tracked_object_telemetry__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void race_msgs__msg__PerceptionTelemetry__rosidl_typesupport_introspection_c__PerceptionTelemetry_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  race_msgs__msg__PerceptionTelemetry__init(message_memory);
}

void race_msgs__msg__PerceptionTelemetry__rosidl_typesupport_introspection_c__PerceptionTelemetry_fini_function(void * message_memory)
{
  race_msgs__msg__PerceptionTelemetry__fini(message_memory);
}

size_t race_msgs__msg__PerceptionTelemetry__rosidl_typesupport_introspection_c__size_function__PerceptionTelemetry__objects(
  const void * untyped_member)
{
  const race_msgs__msg__TrackedObjectTelemetry__Sequence * member =
    (const race_msgs__msg__TrackedObjectTelemetry__Sequence *)(untyped_member);
  return member->size;
}

const void * race_msgs__msg__PerceptionTelemetry__rosidl_typesupport_introspection_c__get_const_function__PerceptionTelemetry__objects(
  const void * untyped_member, size_t index)
{
  const race_msgs__msg__TrackedObjectTelemetry__Sequence * member =
    (const race_msgs__msg__TrackedObjectTelemetry__Sequence *)(untyped_member);
  return &member->data[index];
}

void * race_msgs__msg__PerceptionTelemetry__rosidl_typesupport_introspection_c__get_function__PerceptionTelemetry__objects(
  void * untyped_member, size_t index)
{
  race_msgs__msg__TrackedObjectTelemetry__Sequence * member =
    (race_msgs__msg__TrackedObjectTelemetry__Sequence *)(untyped_member);
  return &member->data[index];
}

void race_msgs__msg__PerceptionTelemetry__rosidl_typesupport_introspection_c__fetch_function__PerceptionTelemetry__objects(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const race_msgs__msg__TrackedObjectTelemetry * item =
    ((const race_msgs__msg__TrackedObjectTelemetry *)
    race_msgs__msg__PerceptionTelemetry__rosidl_typesupport_introspection_c__get_const_function__PerceptionTelemetry__objects(untyped_member, index));
  race_msgs__msg__TrackedObjectTelemetry * value =
    (race_msgs__msg__TrackedObjectTelemetry *)(untyped_value);
  *value = *item;
}

void race_msgs__msg__PerceptionTelemetry__rosidl_typesupport_introspection_c__assign_function__PerceptionTelemetry__objects(
  void * untyped_member, size_t index, const void * untyped_value)
{
  race_msgs__msg__TrackedObjectTelemetry * item =
    ((race_msgs__msg__TrackedObjectTelemetry *)
    race_msgs__msg__PerceptionTelemetry__rosidl_typesupport_introspection_c__get_function__PerceptionTelemetry__objects(untyped_member, index));
  const race_msgs__msg__TrackedObjectTelemetry * value =
    (const race_msgs__msg__TrackedObjectTelemetry *)(untyped_value);
  *item = *value;
}

bool race_msgs__msg__PerceptionTelemetry__rosidl_typesupport_introspection_c__resize_function__PerceptionTelemetry__objects(
  void * untyped_member, size_t size)
{
  race_msgs__msg__TrackedObjectTelemetry__Sequence * member =
    (race_msgs__msg__TrackedObjectTelemetry__Sequence *)(untyped_member);
  race_msgs__msg__TrackedObjectTelemetry__Sequence__fini(member);
  return race_msgs__msg__TrackedObjectTelemetry__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember race_msgs__msg__PerceptionTelemetry__rosidl_typesupport_introspection_c__PerceptionTelemetry_message_member_array[4] = {
  {
    "stamp",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__msg__PerceptionTelemetry, stamp),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "objects",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__msg__PerceptionTelemetry, objects),  // bytes offset in struct
    NULL,  // default value
    race_msgs__msg__PerceptionTelemetry__rosidl_typesupport_introspection_c__size_function__PerceptionTelemetry__objects,  // size() function pointer
    race_msgs__msg__PerceptionTelemetry__rosidl_typesupport_introspection_c__get_const_function__PerceptionTelemetry__objects,  // get_const(index) function pointer
    race_msgs__msg__PerceptionTelemetry__rosidl_typesupport_introspection_c__get_function__PerceptionTelemetry__objects,  // get(index) function pointer
    race_msgs__msg__PerceptionTelemetry__rosidl_typesupport_introspection_c__fetch_function__PerceptionTelemetry__objects,  // fetch(index, &value) function pointer
    race_msgs__msg__PerceptionTelemetry__rosidl_typesupport_introspection_c__assign_function__PerceptionTelemetry__objects,  // assign(index, value) function pointer
    race_msgs__msg__PerceptionTelemetry__rosidl_typesupport_introspection_c__resize_function__PerceptionTelemetry__objects  // resize(index) function pointer
  },
  {
    "lat_pos",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__msg__PerceptionTelemetry, lat_pos),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "long_pos",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__msg__PerceptionTelemetry, long_pos),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers race_msgs__msg__PerceptionTelemetry__rosidl_typesupport_introspection_c__PerceptionTelemetry_message_members = {
  "race_msgs__msg",  // message namespace
  "PerceptionTelemetry",  // message name
  4,  // number of fields
  sizeof(race_msgs__msg__PerceptionTelemetry),
  race_msgs__msg__PerceptionTelemetry__rosidl_typesupport_introspection_c__PerceptionTelemetry_message_member_array,  // message members
  race_msgs__msg__PerceptionTelemetry__rosidl_typesupport_introspection_c__PerceptionTelemetry_init_function,  // function to initialize message memory (memory has to be allocated)
  race_msgs__msg__PerceptionTelemetry__rosidl_typesupport_introspection_c__PerceptionTelemetry_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t race_msgs__msg__PerceptionTelemetry__rosidl_typesupport_introspection_c__PerceptionTelemetry_message_type_support_handle = {
  0,
  &race_msgs__msg__PerceptionTelemetry__rosidl_typesupport_introspection_c__PerceptionTelemetry_message_members,
  get_message_typesupport_handle_function,
  &race_msgs__msg__PerceptionTelemetry__get_type_hash,
  &race_msgs__msg__PerceptionTelemetry__get_type_description,
  &race_msgs__msg__PerceptionTelemetry__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_race_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, race_msgs, msg, PerceptionTelemetry)() {
  race_msgs__msg__PerceptionTelemetry__rosidl_typesupport_introspection_c__PerceptionTelemetry_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, builtin_interfaces, msg, Time)();
  race_msgs__msg__PerceptionTelemetry__rosidl_typesupport_introspection_c__PerceptionTelemetry_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, race_msgs, msg, TrackedObjectTelemetry)();
  if (!race_msgs__msg__PerceptionTelemetry__rosidl_typesupport_introspection_c__PerceptionTelemetry_message_type_support_handle.typesupport_identifier) {
    race_msgs__msg__PerceptionTelemetry__rosidl_typesupport_introspection_c__PerceptionTelemetry_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &race_msgs__msg__PerceptionTelemetry__rosidl_typesupport_introspection_c__PerceptionTelemetry_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
