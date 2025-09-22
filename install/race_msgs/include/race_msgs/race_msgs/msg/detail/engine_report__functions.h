// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from race_msgs:msg/EngineReport.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__ENGINE_REPORT__FUNCTIONS_H_
#define RACE_MSGS__MSG__DETAIL__ENGINE_REPORT__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/action_type_support_struct.h"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_runtime_c/service_type_support_struct.h"
#include "rosidl_runtime_c/type_description/type_description__struct.h"
#include "rosidl_runtime_c/type_description/type_source__struct.h"
#include "rosidl_runtime_c/type_hash.h"
#include "rosidl_runtime_c/visibility_control.h"
#include "race_msgs/msg/rosidl_generator_c__visibility_control.h"

#include "race_msgs/msg/detail/engine_report__struct.h"

/// Initialize msg/EngineReport message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * race_msgs__msg__EngineReport
 * )) before or use
 * race_msgs__msg__EngineReport__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_race_msgs
bool
race_msgs__msg__EngineReport__init(race_msgs__msg__EngineReport * msg);

/// Finalize msg/EngineReport message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_race_msgs
void
race_msgs__msg__EngineReport__fini(race_msgs__msg__EngineReport * msg);

/// Create msg/EngineReport message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * race_msgs__msg__EngineReport__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_race_msgs
race_msgs__msg__EngineReport *
race_msgs__msg__EngineReport__create();

/// Destroy msg/EngineReport message.
/**
 * It calls
 * race_msgs__msg__EngineReport__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_race_msgs
void
race_msgs__msg__EngineReport__destroy(race_msgs__msg__EngineReport * msg);

/// Check for msg/EngineReport message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_race_msgs
bool
race_msgs__msg__EngineReport__are_equal(const race_msgs__msg__EngineReport * lhs, const race_msgs__msg__EngineReport * rhs);

/// Copy a msg/EngineReport message.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source message pointer.
 * \param[out] output The target message pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer is null
 *   or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_race_msgs
bool
race_msgs__msg__EngineReport__copy(
  const race_msgs__msg__EngineReport * input,
  race_msgs__msg__EngineReport * output);

/// Retrieve pointer to the hash of the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_race_msgs
const rosidl_type_hash_t *
race_msgs__msg__EngineReport__get_type_hash(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_race_msgs
const rosidl_runtime_c__type_description__TypeDescription *
race_msgs__msg__EngineReport__get_type_description(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the single raw source text that defined this type.
ROSIDL_GENERATOR_C_PUBLIC_race_msgs
const rosidl_runtime_c__type_description__TypeSource *
race_msgs__msg__EngineReport__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the recursive raw sources that defined the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_race_msgs
const rosidl_runtime_c__type_description__TypeSource__Sequence *
race_msgs__msg__EngineReport__get_type_description_sources(
  const rosidl_message_type_support_t * type_support);

/// Initialize array of msg/EngineReport messages.
/**
 * It allocates the memory for the number of elements and calls
 * race_msgs__msg__EngineReport__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_race_msgs
bool
race_msgs__msg__EngineReport__Sequence__init(race_msgs__msg__EngineReport__Sequence * array, size_t size);

/// Finalize array of msg/EngineReport messages.
/**
 * It calls
 * race_msgs__msg__EngineReport__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_race_msgs
void
race_msgs__msg__EngineReport__Sequence__fini(race_msgs__msg__EngineReport__Sequence * array);

/// Create array of msg/EngineReport messages.
/**
 * It allocates the memory for the array and calls
 * race_msgs__msg__EngineReport__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_race_msgs
race_msgs__msg__EngineReport__Sequence *
race_msgs__msg__EngineReport__Sequence__create(size_t size);

/// Destroy array of msg/EngineReport messages.
/**
 * It calls
 * race_msgs__msg__EngineReport__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_race_msgs
void
race_msgs__msg__EngineReport__Sequence__destroy(race_msgs__msg__EngineReport__Sequence * array);

/// Check for msg/EngineReport message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_race_msgs
bool
race_msgs__msg__EngineReport__Sequence__are_equal(const race_msgs__msg__EngineReport__Sequence * lhs, const race_msgs__msg__EngineReport__Sequence * rhs);

/// Copy an array of msg/EngineReport messages.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source array pointer.
 * \param[out] output The target array pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer
 *   is null or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_race_msgs
bool
race_msgs__msg__EngineReport__Sequence__copy(
  const race_msgs__msg__EngineReport__Sequence * input,
  race_msgs__msg__EngineReport__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // RACE_MSGS__MSG__DETAIL__ENGINE_REPORT__FUNCTIONS_H_
