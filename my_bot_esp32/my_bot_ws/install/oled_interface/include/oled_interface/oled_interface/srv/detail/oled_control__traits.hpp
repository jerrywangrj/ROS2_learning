// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from oled_interface:srv/OledControl.idl
// generated code does not contain a copyright notice

#ifndef OLED_INTERFACE__SRV__DETAIL__OLED_CONTROL__TRAITS_HPP_
#define OLED_INTERFACE__SRV__DETAIL__OLED_CONTROL__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "oled_interface/srv/detail/oled_control__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace oled_interface
{

namespace srv
{

inline void to_flow_style_yaml(
  const OledControl_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: px
  {
    out << "px: ";
    rosidl_generator_traits::value_to_yaml(msg.px, out);
    out << ", ";
  }

  // member: py
  {
    out << "py: ";
    rosidl_generator_traits::value_to_yaml(msg.py, out);
    out << ", ";
  }

  // member: data
  {
    out << "data: ";
    rosidl_generator_traits::value_to_yaml(msg.data, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const OledControl_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: px
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "px: ";
    rosidl_generator_traits::value_to_yaml(msg.px, out);
    out << "\n";
  }

  // member: py
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "py: ";
    rosidl_generator_traits::value_to_yaml(msg.py, out);
    out << "\n";
  }

  // member: data
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "data: ";
    rosidl_generator_traits::value_to_yaml(msg.data, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const OledControl_Request & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace oled_interface

namespace rosidl_generator_traits
{

[[deprecated("use oled_interface::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const oled_interface::srv::OledControl_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  oled_interface::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use oled_interface::srv::to_yaml() instead")]]
inline std::string to_yaml(const oled_interface::srv::OledControl_Request & msg)
{
  return oled_interface::srv::to_yaml(msg);
}

template<>
inline const char * data_type<oled_interface::srv::OledControl_Request>()
{
  return "oled_interface::srv::OledControl_Request";
}

template<>
inline const char * name<oled_interface::srv::OledControl_Request>()
{
  return "oled_interface/srv/OledControl_Request";
}

template<>
struct has_fixed_size<oled_interface::srv::OledControl_Request>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<oled_interface::srv::OledControl_Request>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<oled_interface::srv::OledControl_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace oled_interface
{

namespace srv
{

inline void to_flow_style_yaml(
  const OledControl_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: result
  {
    out << "result: ";
    rosidl_generator_traits::value_to_yaml(msg.result, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const OledControl_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: result
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "result: ";
    rosidl_generator_traits::value_to_yaml(msg.result, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const OledControl_Response & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace oled_interface

namespace rosidl_generator_traits
{

[[deprecated("use oled_interface::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const oled_interface::srv::OledControl_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  oled_interface::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use oled_interface::srv::to_yaml() instead")]]
inline std::string to_yaml(const oled_interface::srv::OledControl_Response & msg)
{
  return oled_interface::srv::to_yaml(msg);
}

template<>
inline const char * data_type<oled_interface::srv::OledControl_Response>()
{
  return "oled_interface::srv::OledControl_Response";
}

template<>
inline const char * name<oled_interface::srv::OledControl_Response>()
{
  return "oled_interface/srv/OledControl_Response";
}

template<>
struct has_fixed_size<oled_interface::srv::OledControl_Response>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<oled_interface::srv::OledControl_Response>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<oled_interface::srv::OledControl_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<oled_interface::srv::OledControl>()
{
  return "oled_interface::srv::OledControl";
}

template<>
inline const char * name<oled_interface::srv::OledControl>()
{
  return "oled_interface/srv/OledControl";
}

template<>
struct has_fixed_size<oled_interface::srv::OledControl>
  : std::integral_constant<
    bool,
    has_fixed_size<oled_interface::srv::OledControl_Request>::value &&
    has_fixed_size<oled_interface::srv::OledControl_Response>::value
  >
{
};

template<>
struct has_bounded_size<oled_interface::srv::OledControl>
  : std::integral_constant<
    bool,
    has_bounded_size<oled_interface::srv::OledControl_Request>::value &&
    has_bounded_size<oled_interface::srv::OledControl_Response>::value
  >
{
};

template<>
struct is_service<oled_interface::srv::OledControl>
  : std::true_type
{
};

template<>
struct is_service_request<oled_interface::srv::OledControl_Request>
  : std::true_type
{
};

template<>
struct is_service_response<oled_interface::srv::OledControl_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // OLED_INTERFACE__SRV__DETAIL__OLED_CONTROL__TRAITS_HPP_
