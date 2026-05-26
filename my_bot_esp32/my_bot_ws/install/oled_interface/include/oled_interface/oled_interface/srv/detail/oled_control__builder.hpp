// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from oled_interface:srv/OledControl.idl
// generated code does not contain a copyright notice

#ifndef OLED_INTERFACE__SRV__DETAIL__OLED_CONTROL__BUILDER_HPP_
#define OLED_INTERFACE__SRV__DETAIL__OLED_CONTROL__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "oled_interface/srv/detail/oled_control__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace oled_interface
{

namespace srv
{

namespace builder
{

class Init_OledControl_Request_data
{
public:
  explicit Init_OledControl_Request_data(::oled_interface::srv::OledControl_Request & msg)
  : msg_(msg)
  {}
  ::oled_interface::srv::OledControl_Request data(::oled_interface::srv::OledControl_Request::_data_type arg)
  {
    msg_.data = std::move(arg);
    return std::move(msg_);
  }

private:
  ::oled_interface::srv::OledControl_Request msg_;
};

class Init_OledControl_Request_py
{
public:
  explicit Init_OledControl_Request_py(::oled_interface::srv::OledControl_Request & msg)
  : msg_(msg)
  {}
  Init_OledControl_Request_data py(::oled_interface::srv::OledControl_Request::_py_type arg)
  {
    msg_.py = std::move(arg);
    return Init_OledControl_Request_data(msg_);
  }

private:
  ::oled_interface::srv::OledControl_Request msg_;
};

class Init_OledControl_Request_px
{
public:
  Init_OledControl_Request_px()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_OledControl_Request_py px(::oled_interface::srv::OledControl_Request::_px_type arg)
  {
    msg_.px = std::move(arg);
    return Init_OledControl_Request_py(msg_);
  }

private:
  ::oled_interface::srv::OledControl_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::oled_interface::srv::OledControl_Request>()
{
  return oled_interface::srv::builder::Init_OledControl_Request_px();
}

}  // namespace oled_interface


namespace oled_interface
{

namespace srv
{

namespace builder
{

class Init_OledControl_Response_result
{
public:
  Init_OledControl_Response_result()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::oled_interface::srv::OledControl_Response result(::oled_interface::srv::OledControl_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::oled_interface::srv::OledControl_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::oled_interface::srv::OledControl_Response>()
{
  return oled_interface::srv::builder::Init_OledControl_Response_result();
}

}  // namespace oled_interface

#endif  // OLED_INTERFACE__SRV__DETAIL__OLED_CONTROL__BUILDER_HPP_
