// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from gas_concentration:msg/Mq7message.idl
// generated code does not contain a copyright notice

#ifndef GAS_CONCENTRATION__MSG__DETAIL__MQ7MESSAGE__FUNCTIONS_H_
#define GAS_CONCENTRATION__MSG__DETAIL__MQ7MESSAGE__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/visibility_control.h"
#include "gas_concentration/msg/rosidl_generator_c__visibility_control.h"

#include "gas_concentration/msg/detail/mq7message__struct.h"

/// Initialize msg/Mq7message message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * gas_concentration__msg__Mq7message
 * )) before or use
 * gas_concentration__msg__Mq7message__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_gas_concentration
bool
gas_concentration__msg__Mq7message__init(gas_concentration__msg__Mq7message * msg);

/// Finalize msg/Mq7message message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_gas_concentration
void
gas_concentration__msg__Mq7message__fini(gas_concentration__msg__Mq7message * msg);

/// Create msg/Mq7message message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * gas_concentration__msg__Mq7message__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_gas_concentration
gas_concentration__msg__Mq7message *
gas_concentration__msg__Mq7message__create();

/// Destroy msg/Mq7message message.
/**
 * It calls
 * gas_concentration__msg__Mq7message__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_gas_concentration
void
gas_concentration__msg__Mq7message__destroy(gas_concentration__msg__Mq7message * msg);

/// Check for msg/Mq7message message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_gas_concentration
bool
gas_concentration__msg__Mq7message__are_equal(const gas_concentration__msg__Mq7message * lhs, const gas_concentration__msg__Mq7message * rhs);

/// Copy a msg/Mq7message message.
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
ROSIDL_GENERATOR_C_PUBLIC_gas_concentration
bool
gas_concentration__msg__Mq7message__copy(
  const gas_concentration__msg__Mq7message * input,
  gas_concentration__msg__Mq7message * output);

/// Initialize array of msg/Mq7message messages.
/**
 * It allocates the memory for the number of elements and calls
 * gas_concentration__msg__Mq7message__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_gas_concentration
bool
gas_concentration__msg__Mq7message__Sequence__init(gas_concentration__msg__Mq7message__Sequence * array, size_t size);

/// Finalize array of msg/Mq7message messages.
/**
 * It calls
 * gas_concentration__msg__Mq7message__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_gas_concentration
void
gas_concentration__msg__Mq7message__Sequence__fini(gas_concentration__msg__Mq7message__Sequence * array);

/// Create array of msg/Mq7message messages.
/**
 * It allocates the memory for the array and calls
 * gas_concentration__msg__Mq7message__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_gas_concentration
gas_concentration__msg__Mq7message__Sequence *
gas_concentration__msg__Mq7message__Sequence__create(size_t size);

/// Destroy array of msg/Mq7message messages.
/**
 * It calls
 * gas_concentration__msg__Mq7message__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_gas_concentration
void
gas_concentration__msg__Mq7message__Sequence__destroy(gas_concentration__msg__Mq7message__Sequence * array);

/// Check for msg/Mq7message message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_gas_concentration
bool
gas_concentration__msg__Mq7message__Sequence__are_equal(const gas_concentration__msg__Mq7message__Sequence * lhs, const gas_concentration__msg__Mq7message__Sequence * rhs);

/// Copy an array of msg/Mq7message messages.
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
ROSIDL_GENERATOR_C_PUBLIC_gas_concentration
bool
gas_concentration__msg__Mq7message__Sequence__copy(
  const gas_concentration__msg__Mq7message__Sequence * input,
  gas_concentration__msg__Mq7message__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // GAS_CONCENTRATION__MSG__DETAIL__MQ7MESSAGE__FUNCTIONS_H_
