// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from gas_concentration:msg/GasConcentration.idl
// generated code does not contain a copyright notice

#ifndef GAS_CONCENTRATION__MSG__DETAIL__GAS_CONCENTRATION__BUILDER_HPP_
#define GAS_CONCENTRATION__MSG__DETAIL__GAS_CONCENTRATION__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "gas_concentration/msg/detail/gas_concentration__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace gas_concentration
{

namespace msg
{

namespace builder
{

class Init_GasConcentration_adc_raw
{
public:
  explicit Init_GasConcentration_adc_raw(::gas_concentration::msg::GasConcentration & msg)
  : msg_(msg)
  {}
  ::gas_concentration::msg::GasConcentration adc_raw(::gas_concentration::msg::GasConcentration::_adc_raw_type arg)
  {
    msg_.adc_raw = std::move(arg);
    return std::move(msg_);
  }

private:
  ::gas_concentration::msg::GasConcentration msg_;
};

class Init_GasConcentration_gas_type
{
public:
  explicit Init_GasConcentration_gas_type(::gas_concentration::msg::GasConcentration & msg)
  : msg_(msg)
  {}
  Init_GasConcentration_adc_raw gas_type(::gas_concentration::msg::GasConcentration::_gas_type_type arg)
  {
    msg_.gas_type = std::move(arg);
    return Init_GasConcentration_adc_raw(msg_);
  }

private:
  ::gas_concentration::msg::GasConcentration msg_;
};

class Init_GasConcentration_concentration
{
public:
  explicit Init_GasConcentration_concentration(::gas_concentration::msg::GasConcentration & msg)
  : msg_(msg)
  {}
  Init_GasConcentration_gas_type concentration(::gas_concentration::msg::GasConcentration::_concentration_type arg)
  {
    msg_.concentration = std::move(arg);
    return Init_GasConcentration_gas_type(msg_);
  }

private:
  ::gas_concentration::msg::GasConcentration msg_;
};

class Init_GasConcentration_header
{
public:
  Init_GasConcentration_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_GasConcentration_concentration header(::gas_concentration::msg::GasConcentration::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_GasConcentration_concentration(msg_);
  }

private:
  ::gas_concentration::msg::GasConcentration msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::gas_concentration::msg::GasConcentration>()
{
  return gas_concentration::msg::builder::Init_GasConcentration_header();
}

}  // namespace gas_concentration

#endif  // GAS_CONCENTRATION__MSG__DETAIL__GAS_CONCENTRATION__BUILDER_HPP_
