// generated from rosidl_typesupport_fastrtps_cpp/resource/idl__rosidl_typesupport_fastrtps_cpp.hpp.em
// with input from ultrasonic_distance:msg/Distancemessage.idl
// generated code does not contain a copyright notice

#ifndef ULTRASONIC_DISTANCE__MSG__DETAIL__DISTANCEMESSAGE__ROSIDL_TYPESUPPORT_FASTRTPS_CPP_HPP_
#define ULTRASONIC_DISTANCE__MSG__DETAIL__DISTANCEMESSAGE__ROSIDL_TYPESUPPORT_FASTRTPS_CPP_HPP_

#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_interface/macros.h"
#include "ultrasonic_distance/msg/rosidl_typesupport_fastrtps_cpp__visibility_control.h"
#include "ultrasonic_distance/msg/detail/distancemessage__struct.hpp"

#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-parameter"
# ifdef __clang__
#  pragma clang diagnostic ignored "-Wdeprecated-register"
#  pragma clang diagnostic ignored "-Wreturn-type-c-linkage"
# endif
#endif
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif

#include "fastcdr/Cdr.h"

namespace ultrasonic_distance
{

namespace msg
{

namespace typesupport_fastrtps_cpp
{

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_ultrasonic_distance
cdr_serialize(
  const ultrasonic_distance::msg::Distancemessage & ros_message,
  eprosima::fastcdr::Cdr & cdr);

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_ultrasonic_distance
cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  ultrasonic_distance::msg::Distancemessage & ros_message);

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_ultrasonic_distance
get_serialized_size(
  const ultrasonic_distance::msg::Distancemessage & ros_message,
  size_t current_alignment);

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_ultrasonic_distance
max_serialized_size_Distancemessage(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

}  // namespace typesupport_fastrtps_cpp

}  // namespace msg

}  // namespace ultrasonic_distance

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_ultrasonic_distance
const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, ultrasonic_distance, msg, Distancemessage)();

#ifdef __cplusplus
}
#endif

#endif  // ULTRASONIC_DISTANCE__MSG__DETAIL__DISTANCEMESSAGE__ROSIDL_TYPESUPPORT_FASTRTPS_CPP_HPP_
