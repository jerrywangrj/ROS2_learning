// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from temperature:msg/Temperature.idl
// generated code does not contain a copyright notice

#ifndef TEMPERATURE__MSG__DETAIL__TEMPERATURE__STRUCT_HPP_
#define TEMPERATURE__MSG__DETAIL__TEMPERATURE__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__temperature__msg__Temperature __attribute__((deprecated))
#else
# define DEPRECATED__temperature__msg__Temperature __declspec(deprecated)
#endif

namespace temperature
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct Temperature_
{
  using Type = Temperature_<ContainerAllocator>;

  explicit Temperature_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->object_temperature_c = 0.0f;
      this->ambient_temperature_c = 0.0f;
    }
  }

  explicit Temperature_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->object_temperature_c = 0.0f;
      this->ambient_temperature_c = 0.0f;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _object_temperature_c_type =
    float;
  _object_temperature_c_type object_temperature_c;
  using _ambient_temperature_c_type =
    float;
  _ambient_temperature_c_type ambient_temperature_c;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__object_temperature_c(
    const float & _arg)
  {
    this->object_temperature_c = _arg;
    return *this;
  }
  Type & set__ambient_temperature_c(
    const float & _arg)
  {
    this->ambient_temperature_c = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    temperature::msg::Temperature_<ContainerAllocator> *;
  using ConstRawPtr =
    const temperature::msg::Temperature_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<temperature::msg::Temperature_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<temperature::msg::Temperature_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      temperature::msg::Temperature_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<temperature::msg::Temperature_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      temperature::msg::Temperature_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<temperature::msg::Temperature_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<temperature::msg::Temperature_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<temperature::msg::Temperature_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__temperature__msg__Temperature
    std::shared_ptr<temperature::msg::Temperature_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__temperature__msg__Temperature
    std::shared_ptr<temperature::msg::Temperature_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Temperature_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->object_temperature_c != other.object_temperature_c) {
      return false;
    }
    if (this->ambient_temperature_c != other.ambient_temperature_c) {
      return false;
    }
    return true;
  }
  bool operator!=(const Temperature_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Temperature_

// alias to use template instance with default allocator
using Temperature =
  temperature::msg::Temperature_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace temperature

#endif  // TEMPERATURE__MSG__DETAIL__TEMPERATURE__STRUCT_HPP_
