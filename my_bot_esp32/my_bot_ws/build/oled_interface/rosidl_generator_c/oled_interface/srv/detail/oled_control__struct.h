// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from oled_interface:srv/OledControl.idl
// generated code does not contain a copyright notice

#ifndef OLED_INTERFACE__SRV__DETAIL__OLED_CONTROL__STRUCT_H_
#define OLED_INTERFACE__SRV__DETAIL__OLED_CONTROL__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'data'
#include "rosidl_runtime_c/string.h"

/// Struct defined in srv/OledControl in the package oled_interface.
typedef struct oled_interface__srv__OledControl_Request
{
  int32_t px;
  int32_t py;
  rosidl_runtime_c__String data;
} oled_interface__srv__OledControl_Request;

// Struct for a sequence of oled_interface__srv__OledControl_Request.
typedef struct oled_interface__srv__OledControl_Request__Sequence
{
  oled_interface__srv__OledControl_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} oled_interface__srv__OledControl_Request__Sequence;


// Constants defined in the message

/// Struct defined in srv/OledControl in the package oled_interface.
typedef struct oled_interface__srv__OledControl_Response
{
  int32_t result;
} oled_interface__srv__OledControl_Response;

// Struct for a sequence of oled_interface__srv__OledControl_Response.
typedef struct oled_interface__srv__OledControl_Response__Sequence
{
  oled_interface__srv__OledControl_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} oled_interface__srv__OledControl_Response__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // OLED_INTERFACE__SRV__DETAIL__OLED_CONTROL__STRUCT_H_
