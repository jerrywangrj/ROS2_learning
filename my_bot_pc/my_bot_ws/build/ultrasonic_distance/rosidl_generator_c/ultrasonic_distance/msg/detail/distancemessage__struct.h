// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from ultrasonic_distance:msg/Distancemessage.idl
// generated code does not contain a copyright notice

#ifndef ULTRASONIC_DISTANCE__MSG__DETAIL__DISTANCEMESSAGE__STRUCT_H_
#define ULTRASONIC_DISTANCE__MSG__DETAIL__DISTANCEMESSAGE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in msg/Distancemessage in the package ultrasonic_distance.
/**
  * 距离物体的距离
 */
typedef struct ultrasonic_distance__msg__Distancemessage
{
  float distance;
} ultrasonic_distance__msg__Distancemessage;

// Struct for a sequence of ultrasonic_distance__msg__Distancemessage.
typedef struct ultrasonic_distance__msg__Distancemessage__Sequence
{
  ultrasonic_distance__msg__Distancemessage * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ultrasonic_distance__msg__Distancemessage__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ULTRASONIC_DISTANCE__MSG__DETAIL__DISTANCEMESSAGE__STRUCT_H_
