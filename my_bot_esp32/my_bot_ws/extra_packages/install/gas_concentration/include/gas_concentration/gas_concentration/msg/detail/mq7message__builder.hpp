// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from gas_concentration:msg/Mq7message.idl
// generated code does not contain a copyright notice

#ifndef GAS_CONCENTRATION__MSG__DETAIL__MQ7MESSAGE__BUILDER_HPP_
#define GAS_CONCENTRATION__MSG__DETAIL__MQ7MESSAGE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "gas_concentration/msg/detail/mq7message__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace gas_concentration
{

namespace msg
{

namespace builder
{

class Init_Mq7message_adc_raw
{
public:
  explicit Init_Mq7message_adc_raw(::gas_concentration::msg::Mq7message & msg)
  : msg_(msg)
  {}
  ::gas_concentration::msg::Mq7message adc_raw(::gas_concentration::msg::Mq7message::_adc_raw_type arg)
  {
    msg_.adc_raw = std::move(arg);
    return std::move(msg_);
  }

private:
  ::gas_concentration::msg::Mq7message msg_;
};

class Init_Mq7message_concentration
{
public:
  explicit Init_Mq7message_concentration(::gas_concentration::msg::Mq7message & msg)
  : msg_(msg)
  {}
  Init_Mq7message_adc_raw concentration(::gas_concentration::msg::Mq7message::_concentration_type arg)
  {
    msg_.concentration = std::move(arg);
    return Init_Mq7message_adc_raw(msg_);
  }

private:
  ::gas_concentration::msg::Mq7message msg_;
};

class Init_Mq7message_header
{
public:
  Init_Mq7message_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Mq7message_concentration header(::gas_concentration::msg::Mq7message::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_Mq7message_concentration(msg_);
  }

private:
  ::gas_concentration::msg::Mq7message msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::gas_concentration::msg::Mq7message>()
{
  return gas_concentration::msg::builder::Init_Mq7message_header();
}

}  // namespace gas_concentration

#endif  // GAS_CONCENTRATION__MSG__DETAIL__MQ7MESSAGE__BUILDER_HPP_
