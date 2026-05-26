// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from temperature:msg/Temperature.idl
// generated code does not contain a copyright notice

#ifndef TEMPERATURE__MSG__DETAIL__TEMPERATURE__TRAITS_HPP_
#define TEMPERATURE__MSG__DETAIL__TEMPERATURE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "temperature/msg/detail/temperature__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"

namespace temperature
{

namespace msg
{

inline void to_flow_style_yaml(
  const Temperature & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: object_temperature_c
  {
    out << "object_temperature_c: ";
    rosidl_generator_traits::value_to_yaml(msg.object_temperature_c, out);
    out << ", ";
  }

  // member: ambient_temperature_c
  {
    out << "ambient_temperature_c: ";
    rosidl_generator_traits::value_to_yaml(msg.ambient_temperature_c, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const Temperature & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: header
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "header:\n";
    to_block_style_yaml(msg.header, out, indentation + 2);
  }

  // member: object_temperature_c
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "object_temperature_c: ";
    rosidl_generator_traits::value_to_yaml(msg.object_temperature_c, out);
    out << "\n";
  }

  // member: ambient_temperature_c
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "ambient_temperature_c: ";
    rosidl_generator_traits::value_to_yaml(msg.ambient_temperature_c, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const Temperature & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace msg

}  // namespace temperature

namespace rosidl_generator_traits
{

[[deprecated("use temperature::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const temperature::msg::Temperature & msg,
  std::ostream & out, size_t indentation = 0)
{
  temperature::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use temperature::msg::to_yaml() instead")]]
inline std::string to_yaml(const temperature::msg::Temperature & msg)
{
  return temperature::msg::to_yaml(msg);
}

template<>
inline const char * data_type<temperature::msg::Temperature>()
{
  return "temperature::msg::Temperature";
}

template<>
inline const char * name<temperature::msg::Temperature>()
{
  return "temperature/msg/Temperature";
}

template<>
struct has_fixed_size<temperature::msg::Temperature>
  : std::integral_constant<bool, has_fixed_size<std_msgs::msg::Header>::value> {};

template<>
struct has_bounded_size<temperature::msg::Temperature>
  : std::integral_constant<bool, has_bounded_size<std_msgs::msg::Header>::value> {};

template<>
struct is_message<temperature::msg::Temperature>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // TEMPERATURE__MSG__DETAIL__TEMPERATURE__TRAITS_HPP_
