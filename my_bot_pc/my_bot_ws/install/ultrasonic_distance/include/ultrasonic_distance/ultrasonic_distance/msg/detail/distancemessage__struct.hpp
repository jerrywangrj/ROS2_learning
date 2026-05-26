// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from ultrasonic_distance:msg/Distancemessage.idl
// generated code does not contain a copyright notice

#ifndef ULTRASONIC_DISTANCE__MSG__DETAIL__DISTANCEMESSAGE__STRUCT_HPP_
#define ULTRASONIC_DISTANCE__MSG__DETAIL__DISTANCEMESSAGE__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__ultrasonic_distance__msg__Distancemessage __attribute__((deprecated))
#else
# define DEPRECATED__ultrasonic_distance__msg__Distancemessage __declspec(deprecated)
#endif

namespace ultrasonic_distance
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct Distancemessage_
{
  using Type = Distancemessage_<ContainerAllocator>;

  explicit Distancemessage_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->distance = 0.0f;
    }
  }

  explicit Distancemessage_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->distance = 0.0f;
    }
  }

  // field types and members
  using _distance_type =
    float;
  _distance_type distance;

  // setters for named parameter idiom
  Type & set__distance(
    const float & _arg)
  {
    this->distance = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    ultrasonic_distance::msg::Distancemessage_<ContainerAllocator> *;
  using ConstRawPtr =
    const ultrasonic_distance::msg::Distancemessage_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<ultrasonic_distance::msg::Distancemessage_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<ultrasonic_distance::msg::Distancemessage_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      ultrasonic_distance::msg::Distancemessage_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<ultrasonic_distance::msg::Distancemessage_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      ultrasonic_distance::msg::Distancemessage_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<ultrasonic_distance::msg::Distancemessage_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<ultrasonic_distance::msg::Distancemessage_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<ultrasonic_distance::msg::Distancemessage_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__ultrasonic_distance__msg__Distancemessage
    std::shared_ptr<ultrasonic_distance::msg::Distancemessage_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__ultrasonic_distance__msg__Distancemessage
    std::shared_ptr<ultrasonic_distance::msg::Distancemessage_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Distancemessage_ & other) const
  {
    if (this->distance != other.distance) {
      return false;
    }
    return true;
  }
  bool operator!=(const Distancemessage_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Distancemessage_

// alias to use template instance with default allocator
using Distancemessage =
  ultrasonic_distance::msg::Distancemessage_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace ultrasonic_distance

#endif  // ULTRASONIC_DISTANCE__MSG__DETAIL__DISTANCEMESSAGE__STRUCT_HPP_
