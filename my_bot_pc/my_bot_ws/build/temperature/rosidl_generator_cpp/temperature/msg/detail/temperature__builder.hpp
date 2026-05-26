// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from temperature:msg/Temperature.idl
// generated code does not contain a copyright notice

#ifndef TEMPERATURE__MSG__DETAIL__TEMPERATURE__BUILDER_HPP_
#define TEMPERATURE__MSG__DETAIL__TEMPERATURE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "temperature/msg/detail/temperature__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace temperature
{

namespace msg
{

namespace builder
{

class Init_Temperature_ambient_temperature_c
{
public:
  explicit Init_Temperature_ambient_temperature_c(::temperature::msg::Temperature & msg)
  : msg_(msg)
  {}
  ::temperature::msg::Temperature ambient_temperature_c(::temperature::msg::Temperature::_ambient_temperature_c_type arg)
  {
    msg_.ambient_temperature_c = std::move(arg);
    return std::move(msg_);
  }

private:
  ::temperature::msg::Temperature msg_;
};

class Init_Temperature_object_temperature_c
{
public:
  explicit Init_Temperature_object_temperature_c(::temperature::msg::Temperature & msg)
  : msg_(msg)
  {}
  Init_Temperature_ambient_temperature_c object_temperature_c(::temperature::msg::Temperature::_object_temperature_c_type arg)
  {
    msg_.object_temperature_c = std::move(arg);
    return Init_Temperature_ambient_temperature_c(msg_);
  }

private:
  ::temperature::msg::Temperature msg_;
};

class Init_Temperature_header
{
public:
  Init_Temperature_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Temperature_object_temperature_c header(::temperature::msg::Temperature::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_Temperature_object_temperature_c(msg_);
  }

private:
  ::temperature::msg::Temperature msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::temperature::msg::Temperature>()
{
  return temperature::msg::builder::Init_Temperature_header();
}

}  // namespace temperature

#endif  // TEMPERATURE__MSG__DETAIL__TEMPERATURE__BUILDER_HPP_
