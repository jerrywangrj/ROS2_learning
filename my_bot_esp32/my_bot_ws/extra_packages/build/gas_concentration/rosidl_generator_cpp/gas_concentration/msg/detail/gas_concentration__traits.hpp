// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from gas_concentration:msg/GasConcentration.idl
// generated code does not contain a copyright notice

#ifndef GAS_CONCENTRATION__MSG__DETAIL__GAS_CONCENTRATION__TRAITS_HPP_
#define GAS_CONCENTRATION__MSG__DETAIL__GAS_CONCENTRATION__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "gas_concentration/msg/detail/gas_concentration__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"

namespace gas_concentration
{

namespace msg
{

inline void to_flow_style_yaml(
  const GasConcentration & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: concentration
  {
    out << "concentration: ";
    rosidl_generator_traits::value_to_yaml(msg.concentration, out);
    out << ", ";
  }

  // member: gas_type
  {
    out << "gas_type: ";
    rosidl_generator_traits::value_to_yaml(msg.gas_type, out);
    out << ", ";
  }

  // member: adc_raw
  {
    out << "adc_raw: ";
    rosidl_generator_traits::value_to_yaml(msg.adc_raw, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const GasConcentration & msg,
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

  // member: concentration
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "concentration: ";
    rosidl_generator_traits::value_to_yaml(msg.concentration, out);
    out << "\n";
  }

  // member: gas_type
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "gas_type: ";
    rosidl_generator_traits::value_to_yaml(msg.gas_type, out);
    out << "\n";
  }

  // member: adc_raw
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "adc_raw: ";
    rosidl_generator_traits::value_to_yaml(msg.adc_raw, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const GasConcentration & msg, bool use_flow_style = false)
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

}  // namespace gas_concentration

namespace rosidl_generator_traits
{

[[deprecated("use gas_concentration::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const gas_concentration::msg::GasConcentration & msg,
  std::ostream & out, size_t indentation = 0)
{
  gas_concentration::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use gas_concentration::msg::to_yaml() instead")]]
inline std::string to_yaml(const gas_concentration::msg::GasConcentration & msg)
{
  return gas_concentration::msg::to_yaml(msg);
}

template<>
inline const char * data_type<gas_concentration::msg::GasConcentration>()
{
  return "gas_concentration::msg::GasConcentration";
}

template<>
inline const char * name<gas_concentration::msg::GasConcentration>()
{
  return "gas_concentration/msg/GasConcentration";
}

template<>
struct has_fixed_size<gas_concentration::msg::GasConcentration>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<gas_concentration::msg::GasConcentration>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<gas_concentration::msg::GasConcentration>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // GAS_CONCENTRATION__MSG__DETAIL__GAS_CONCENTRATION__TRAITS_HPP_
