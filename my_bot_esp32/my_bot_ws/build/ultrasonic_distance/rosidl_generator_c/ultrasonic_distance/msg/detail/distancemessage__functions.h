// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from ultrasonic_distance:msg/Distancemessage.idl
// generated code does not contain a copyright notice

#ifndef ULTRASONIC_DISTANCE__MSG__DETAIL__DISTANCEMESSAGE__FUNCTIONS_H_
#define ULTRASONIC_DISTANCE__MSG__DETAIL__DISTANCEMESSAGE__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/visibility_control.h"
#include "ultrasonic_distance/msg/rosidl_generator_c__visibility_control.h"

#include "ultrasonic_distance/msg/detail/distancemessage__struct.h"

/// Initialize msg/Distancemessage message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * ultrasonic_distance__msg__Distancemessage
 * )) before or use
 * ultrasonic_distance__msg__Distancemessage__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_ultrasonic_distance
bool
ultrasonic_distance__msg__Distancemessage__init(ultrasonic_distance__msg__Distancemessage * msg);

/// Finalize msg/Distancemessage message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_ultrasonic_distance
void
ultrasonic_distance__msg__Distancemessage__fini(ultrasonic_distance__msg__Distancemessage * msg);

/// Create msg/Distancemessage message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * ultrasonic_distance__msg__Distancemessage__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_ultrasonic_distance
ultrasonic_distance__msg__Distancemessage *
ultrasonic_distance__msg__Distancemessage__create();

/// Destroy msg/Distancemessage message.
/**
 * It calls
 * ultrasonic_distance__msg__Distancemessage__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_ultrasonic_distance
void
ultrasonic_distance__msg__Distancemessage__destroy(ultrasonic_distance__msg__Distancemessage * msg);

/// Check for msg/Distancemessage message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_ultrasonic_distance
bool
ultrasonic_distance__msg__Distancemessage__are_equal(const ultrasonic_distance__msg__Distancemessage * lhs, const ultrasonic_distance__msg__Distancemessage * rhs);

/// Copy a msg/Distancemessage message.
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
ROSIDL_GENERATOR_C_PUBLIC_ultrasonic_distance
bool
ultrasonic_distance__msg__Distancemessage__copy(
  const ultrasonic_distance__msg__Distancemessage * input,
  ultrasonic_distance__msg__Distancemessage * output);

/// Initialize array of msg/Distancemessage messages.
/**
 * It allocates the memory for the number of elements and calls
 * ultrasonic_distance__msg__Distancemessage__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_ultrasonic_distance
bool
ultrasonic_distance__msg__Distancemessage__Sequence__init(ultrasonic_distance__msg__Distancemessage__Sequence * array, size_t size);

/// Finalize array of msg/Distancemessage messages.
/**
 * It calls
 * ultrasonic_distance__msg__Distancemessage__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_ultrasonic_distance
void
ultrasonic_distance__msg__Distancemessage__Sequence__fini(ultrasonic_distance__msg__Distancemessage__Sequence * array);

/// Create array of msg/Distancemessage messages.
/**
 * It allocates the memory for the array and calls
 * ultrasonic_distance__msg__Distancemessage__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_ultrasonic_distance
ultrasonic_distance__msg__Distancemessage__Sequence *
ultrasonic_distance__msg__Distancemessage__Sequence__create(size_t size);

/// Destroy array of msg/Distancemessage messages.
/**
 * It calls
 * ultrasonic_distance__msg__Distancemessage__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_ultrasonic_distance
void
ultrasonic_distance__msg__Distancemessage__Sequence__destroy(ultrasonic_distance__msg__Distancemessage__Sequence * array);

/// Check for msg/Distancemessage message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_ultrasonic_distance
bool
ultrasonic_distance__msg__Distancemessage__Sequence__are_equal(const ultrasonic_distance__msg__Distancemessage__Sequence * lhs, const ultrasonic_distance__msg__Distancemessage__Sequence * rhs);

/// Copy an array of msg/Distancemessage messages.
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
ROSIDL_GENERATOR_C_PUBLIC_ultrasonic_distance
bool
ultrasonic_distance__msg__Distancemessage__Sequence__copy(
  const ultrasonic_distance__msg__Distancemessage__Sequence * input,
  ultrasonic_distance__msg__Distancemessage__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // ULTRASONIC_DISTANCE__MSG__DETAIL__DISTANCEMESSAGE__FUNCTIONS_H_
