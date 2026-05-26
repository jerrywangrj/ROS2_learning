// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from oled_interface:srv/OledControl.idl
// generated code does not contain a copyright notice

#ifndef OLED_INTERFACE__SRV__DETAIL__OLED_CONTROL__FUNCTIONS_H_
#define OLED_INTERFACE__SRV__DETAIL__OLED_CONTROL__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/visibility_control.h"
#include "oled_interface/msg/rosidl_generator_c__visibility_control.h"

#include "oled_interface/srv/detail/oled_control__struct.h"

/// Initialize srv/OledControl message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * oled_interface__srv__OledControl_Request
 * )) before or use
 * oled_interface__srv__OledControl_Request__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_oled_interface
bool
oled_interface__srv__OledControl_Request__init(oled_interface__srv__OledControl_Request * msg);

/// Finalize srv/OledControl message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_oled_interface
void
oled_interface__srv__OledControl_Request__fini(oled_interface__srv__OledControl_Request * msg);

/// Create srv/OledControl message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * oled_interface__srv__OledControl_Request__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_oled_interface
oled_interface__srv__OledControl_Request *
oled_interface__srv__OledControl_Request__create();

/// Destroy srv/OledControl message.
/**
 * It calls
 * oled_interface__srv__OledControl_Request__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_oled_interface
void
oled_interface__srv__OledControl_Request__destroy(oled_interface__srv__OledControl_Request * msg);

/// Check for srv/OledControl message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_oled_interface
bool
oled_interface__srv__OledControl_Request__are_equal(const oled_interface__srv__OledControl_Request * lhs, const oled_interface__srv__OledControl_Request * rhs);

/// Copy a srv/OledControl message.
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
ROSIDL_GENERATOR_C_PUBLIC_oled_interface
bool
oled_interface__srv__OledControl_Request__copy(
  const oled_interface__srv__OledControl_Request * input,
  oled_interface__srv__OledControl_Request * output);

/// Initialize array of srv/OledControl messages.
/**
 * It allocates the memory for the number of elements and calls
 * oled_interface__srv__OledControl_Request__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_oled_interface
bool
oled_interface__srv__OledControl_Request__Sequence__init(oled_interface__srv__OledControl_Request__Sequence * array, size_t size);

/// Finalize array of srv/OledControl messages.
/**
 * It calls
 * oled_interface__srv__OledControl_Request__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_oled_interface
void
oled_interface__srv__OledControl_Request__Sequence__fini(oled_interface__srv__OledControl_Request__Sequence * array);

/// Create array of srv/OledControl messages.
/**
 * It allocates the memory for the array and calls
 * oled_interface__srv__OledControl_Request__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_oled_interface
oled_interface__srv__OledControl_Request__Sequence *
oled_interface__srv__OledControl_Request__Sequence__create(size_t size);

/// Destroy array of srv/OledControl messages.
/**
 * It calls
 * oled_interface__srv__OledControl_Request__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_oled_interface
void
oled_interface__srv__OledControl_Request__Sequence__destroy(oled_interface__srv__OledControl_Request__Sequence * array);

/// Check for srv/OledControl message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_oled_interface
bool
oled_interface__srv__OledControl_Request__Sequence__are_equal(const oled_interface__srv__OledControl_Request__Sequence * lhs, const oled_interface__srv__OledControl_Request__Sequence * rhs);

/// Copy an array of srv/OledControl messages.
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
ROSIDL_GENERATOR_C_PUBLIC_oled_interface
bool
oled_interface__srv__OledControl_Request__Sequence__copy(
  const oled_interface__srv__OledControl_Request__Sequence * input,
  oled_interface__srv__OledControl_Request__Sequence * output);

/// Initialize srv/OledControl message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * oled_interface__srv__OledControl_Response
 * )) before or use
 * oled_interface__srv__OledControl_Response__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_oled_interface
bool
oled_interface__srv__OledControl_Response__init(oled_interface__srv__OledControl_Response * msg);

/// Finalize srv/OledControl message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_oled_interface
void
oled_interface__srv__OledControl_Response__fini(oled_interface__srv__OledControl_Response * msg);

/// Create srv/OledControl message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * oled_interface__srv__OledControl_Response__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_oled_interface
oled_interface__srv__OledControl_Response *
oled_interface__srv__OledControl_Response__create();

/// Destroy srv/OledControl message.
/**
 * It calls
 * oled_interface__srv__OledControl_Response__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_oled_interface
void
oled_interface__srv__OledControl_Response__destroy(oled_interface__srv__OledControl_Response * msg);

/// Check for srv/OledControl message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_oled_interface
bool
oled_interface__srv__OledControl_Response__are_equal(const oled_interface__srv__OledControl_Response * lhs, const oled_interface__srv__OledControl_Response * rhs);

/// Copy a srv/OledControl message.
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
ROSIDL_GENERATOR_C_PUBLIC_oled_interface
bool
oled_interface__srv__OledControl_Response__copy(
  const oled_interface__srv__OledControl_Response * input,
  oled_interface__srv__OledControl_Response * output);

/// Initialize array of srv/OledControl messages.
/**
 * It allocates the memory for the number of elements and calls
 * oled_interface__srv__OledControl_Response__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_oled_interface
bool
oled_interface__srv__OledControl_Response__Sequence__init(oled_interface__srv__OledControl_Response__Sequence * array, size_t size);

/// Finalize array of srv/OledControl messages.
/**
 * It calls
 * oled_interface__srv__OledControl_Response__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_oled_interface
void
oled_interface__srv__OledControl_Response__Sequence__fini(oled_interface__srv__OledControl_Response__Sequence * array);

/// Create array of srv/OledControl messages.
/**
 * It allocates the memory for the array and calls
 * oled_interface__srv__OledControl_Response__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_oled_interface
oled_interface__srv__OledControl_Response__Sequence *
oled_interface__srv__OledControl_Response__Sequence__create(size_t size);

/// Destroy array of srv/OledControl messages.
/**
 * It calls
 * oled_interface__srv__OledControl_Response__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_oled_interface
void
oled_interface__srv__OledControl_Response__Sequence__destroy(oled_interface__srv__OledControl_Response__Sequence * array);

/// Check for srv/OledControl message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_oled_interface
bool
oled_interface__srv__OledControl_Response__Sequence__are_equal(const oled_interface__srv__OledControl_Response__Sequence * lhs, const oled_interface__srv__OledControl_Response__Sequence * rhs);

/// Copy an array of srv/OledControl messages.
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
ROSIDL_GENERATOR_C_PUBLIC_oled_interface
bool
oled_interface__srv__OledControl_Response__Sequence__copy(
  const oled_interface__srv__OledControl_Response__Sequence * input,
  oled_interface__srv__OledControl_Response__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // OLED_INTERFACE__SRV__DETAIL__OLED_CONTROL__FUNCTIONS_H_
