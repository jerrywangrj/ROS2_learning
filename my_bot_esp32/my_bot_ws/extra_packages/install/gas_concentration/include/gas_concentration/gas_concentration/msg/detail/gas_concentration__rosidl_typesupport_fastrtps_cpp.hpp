// generated from rosidl_typesupport_fastrtps_cpp/resource/idl__rosidl_typesupport_fastrtps_cpp.hpp.em
// with input from gas_concentration:msg/GasConcentration.idl
// generated code does not contain a copyright notice

#ifndef GAS_CONCENTRATION__MSG__DETAIL__GAS_CONCENTRATION__ROSIDL_TYPESUPPORT_FASTRTPS_CPP_HPP_
#define GAS_CONCENTRATION__MSG__DETAIL__GAS_CONCENTRATION__ROSIDL_TYPESUPPORT_FASTRTPS_CPP_HPP_

#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_interface/macros.h"
#include "gas_concentration/msg/rosidl_typesupport_fastrtps_cpp__visibility_control.h"
#include "gas_concentration/msg/detail/gas_concentration__struct.hpp"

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

namespace gas_concentration
{

namespace msg
{

namespace typesupport_fastrtps_cpp
{

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_gas_concentration
cdr_serialize(
  const gas_concentration::msg::GasConcentration & ros_message,
  eprosima::fastcdr::Cdr & cdr);

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_gas_concentration
cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  gas_concentration::msg::GasConcentration & ros_message);

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_gas_concentration
get_serialized_size(
  const gas_concentration::msg::GasConcentration & ros_message,
  size_t current_alignment);

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_gas_concentration
max_serialized_size_GasConcentration(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

}  // namespace typesupport_fastrtps_cpp

}  // namespace msg

}  // namespace gas_concentration

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_gas_concentration
const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, gas_concentration, msg, GasConcentration)();

#ifdef __cplusplus
}
#endif

#endif  // GAS_CONCENTRATION__MSG__DETAIL__GAS_CONCENTRATION__ROSIDL_TYPESUPPORT_FASTRTPS_CPP_HPP_
