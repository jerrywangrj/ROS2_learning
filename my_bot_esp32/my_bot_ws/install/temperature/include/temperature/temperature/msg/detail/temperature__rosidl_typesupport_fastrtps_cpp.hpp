// generated from rosidl_typesupport_fastrtps_cpp/resource/idl__rosidl_typesupport_fastrtps_cpp.hpp.em
// with input from temperature:msg/Temperature.idl
// generated code does not contain a copyright notice

#ifndef TEMPERATURE__MSG__DETAIL__TEMPERATURE__ROSIDL_TYPESUPPORT_FASTRTPS_CPP_HPP_
#define TEMPERATURE__MSG__DETAIL__TEMPERATURE__ROSIDL_TYPESUPPORT_FASTRTPS_CPP_HPP_

#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_interface/macros.h"
#include "temperature/msg/rosidl_typesupport_fastrtps_cpp__visibility_control.h"
#include "temperature/msg/detail/temperature__struct.hpp"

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

namespace temperature
{

namespace msg
{

namespace typesupport_fastrtps_cpp
{

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_temperature
cdr_serialize(
  const temperature::msg::Temperature & ros_message,
  eprosima::fastcdr::Cdr & cdr);

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_temperature
cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  temperature::msg::Temperature & ros_message);

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_temperature
get_serialized_size(
  const temperature::msg::Temperature & ros_message,
  size_t current_alignment);

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_temperature
max_serialized_size_Temperature(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

}  // namespace typesupport_fastrtps_cpp

}  // namespace msg

}  // namespace temperature

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_temperature
const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, temperature, msg, Temperature)();

#ifdef __cplusplus
}
#endif

#endif  // TEMPERATURE__MSG__DETAIL__TEMPERATURE__ROSIDL_TYPESUPPORT_FASTRTPS_CPP_HPP_
