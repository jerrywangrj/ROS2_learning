// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from ultrasonic_distance:msg/Distancemessage.idl
// generated code does not contain a copyright notice

#ifndef ULTRASONIC_DISTANCE__MSG__DETAIL__DISTANCEMESSAGE__BUILDER_HPP_
#define ULTRASONIC_DISTANCE__MSG__DETAIL__DISTANCEMESSAGE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "ultrasonic_distance/msg/detail/distancemessage__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace ultrasonic_distance
{

namespace msg
{

namespace builder
{

class Init_Distancemessage_distance
{
public:
  Init_Distancemessage_distance()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::ultrasonic_distance::msg::Distancemessage distance(::ultrasonic_distance::msg::Distancemessage::_distance_type arg)
  {
    msg_.distance = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ultrasonic_distance::msg::Distancemessage msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::ultrasonic_distance::msg::Distancemessage>()
{
  return ultrasonic_distance::msg::builder::Init_Distancemessage_distance();
}

}  // namespace ultrasonic_distance

#endif  // ULTRASONIC_DISTANCE__MSG__DETAIL__DISTANCEMESSAGE__BUILDER_HPP_
