// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from gas_concentration:msg/GasConcentration.idl
// generated code does not contain a copyright notice

#ifndef GAS_CONCENTRATION__MSG__DETAIL__GAS_CONCENTRATION__STRUCT_HPP_
#define GAS_CONCENTRATION__MSG__DETAIL__GAS_CONCENTRATION__STRUCT_HPP_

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
# define DEPRECATED__gas_concentration__msg__GasConcentration __attribute__((deprecated))
#else
# define DEPRECATED__gas_concentration__msg__GasConcentration __declspec(deprecated)
#endif

namespace gas_concentration
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct GasConcentration_
{
  using Type = GasConcentration_<ContainerAllocator>;

  explicit GasConcentration_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->concentration = 0.0f;
      this->gas_type = "";
      this->adc_raw = 0.0f;
    }
  }

  explicit GasConcentration_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init),
    gas_type(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->concentration = 0.0f;
      this->gas_type = "";
      this->adc_raw = 0.0f;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _concentration_type =
    float;
  _concentration_type concentration;
  using _gas_type_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _gas_type_type gas_type;
  using _adc_raw_type =
    float;
  _adc_raw_type adc_raw;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__concentration(
    const float & _arg)
  {
    this->concentration = _arg;
    return *this;
  }
  Type & set__gas_type(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->gas_type = _arg;
    return *this;
  }
  Type & set__adc_raw(
    const float & _arg)
  {
    this->adc_raw = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    gas_concentration::msg::GasConcentration_<ContainerAllocator> *;
  using ConstRawPtr =
    const gas_concentration::msg::GasConcentration_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<gas_concentration::msg::GasConcentration_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<gas_concentration::msg::GasConcentration_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      gas_concentration::msg::GasConcentration_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<gas_concentration::msg::GasConcentration_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      gas_concentration::msg::GasConcentration_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<gas_concentration::msg::GasConcentration_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<gas_concentration::msg::GasConcentration_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<gas_concentration::msg::GasConcentration_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__gas_concentration__msg__GasConcentration
    std::shared_ptr<gas_concentration::msg::GasConcentration_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__gas_concentration__msg__GasConcentration
    std::shared_ptr<gas_concentration::msg::GasConcentration_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const GasConcentration_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->concentration != other.concentration) {
      return false;
    }
    if (this->gas_type != other.gas_type) {
      return false;
    }
    if (this->adc_raw != other.adc_raw) {
      return false;
    }
    return true;
  }
  bool operator!=(const GasConcentration_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct GasConcentration_

// alias to use template instance with default allocator
using GasConcentration =
  gas_concentration::msg::GasConcentration_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace gas_concentration

#endif  // GAS_CONCENTRATION__MSG__DETAIL__GAS_CONCENTRATION__STRUCT_HPP_
