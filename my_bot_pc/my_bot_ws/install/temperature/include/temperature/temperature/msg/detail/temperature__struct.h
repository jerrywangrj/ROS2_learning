// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from temperature:msg/Temperature.idl
// generated code does not contain a copyright notice

#ifndef TEMPERATURE__MSG__DETAIL__TEMPERATURE__STRUCT_H_
#define TEMPERATURE__MSG__DETAIL__TEMPERATURE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.h"

/// Struct defined in msg/Temperature in the package temperature.
typedef struct temperature__msg__Temperature
{
  std_msgs__msg__Header header;
  /// 目标物体温度：摄氏度
  float object_temperature_c;
  /// 环境温度：摄氏度
  float ambient_temperature_c;
} temperature__msg__Temperature;

// Struct for a sequence of temperature__msg__Temperature.
typedef struct temperature__msg__Temperature__Sequence
{
  temperature__msg__Temperature * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} temperature__msg__Temperature__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // TEMPERATURE__MSG__DETAIL__TEMPERATURE__STRUCT_H_
