// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from gas_concentration:msg/Mq7message.idl
// generated code does not contain a copyright notice

#ifndef GAS_CONCENTRATION__MSG__DETAIL__MQ7MESSAGE__STRUCT_H_
#define GAS_CONCENTRATION__MSG__DETAIL__MQ7MESSAGE__STRUCT_H_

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

/// Struct defined in msg/Mq7message in the package gas_concentration.
/**
  * 气体浓度信息，单位：ppm
 */
typedef struct gas_concentration__msg__Mq7message
{
  /// ID
  std_msgs__msg__Header header;
  /// 气体浓度信息:CO
  float concentration;
  /// 原始ADC值
  float adc_raw;
} gas_concentration__msg__Mq7message;

// Struct for a sequence of gas_concentration__msg__Mq7message.
typedef struct gas_concentration__msg__Mq7message__Sequence
{
  gas_concentration__msg__Mq7message * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} gas_concentration__msg__Mq7message__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // GAS_CONCENTRATION__MSG__DETAIL__MQ7MESSAGE__STRUCT_H_
