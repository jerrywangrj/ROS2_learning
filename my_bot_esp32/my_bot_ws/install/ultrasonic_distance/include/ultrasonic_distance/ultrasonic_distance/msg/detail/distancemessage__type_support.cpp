// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from ultrasonic_distance:msg/Distancemessage.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "ultrasonic_distance/msg/detail/distancemessage__struct.hpp"
#include "rosidl_typesupport_introspection_cpp/field_types.hpp"
#include "rosidl_typesupport_introspection_cpp/identifier.hpp"
#include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
#include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace ultrasonic_distance
{

namespace msg
{

namespace rosidl_typesupport_introspection_cpp
{

void Distancemessage_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) ultrasonic_distance::msg::Distancemessage(_init);
}

void Distancemessage_fini_function(void * message_memory)
{
  auto typed_message = static_cast<ultrasonic_distance::msg::Distancemessage *>(message_memory);
  typed_message->~Distancemessage();
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember Distancemessage_message_member_array[1] = {
  {
    "distance",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ultrasonic_distance::msg::Distancemessage, distance),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers Distancemessage_message_members = {
  "ultrasonic_distance::msg",  // message namespace
  "Distancemessage",  // message name
  1,  // number of fields
  sizeof(ultrasonic_distance::msg::Distancemessage),
  Distancemessage_message_member_array,  // message members
  Distancemessage_init_function,  // function to initialize message memory (memory has to be allocated)
  Distancemessage_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t Distancemessage_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &Distancemessage_message_members,
  get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace msg

}  // namespace ultrasonic_distance


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<ultrasonic_distance::msg::Distancemessage>()
{
  return &::ultrasonic_distance::msg::rosidl_typesupport_introspection_cpp::Distancemessage_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, ultrasonic_distance, msg, Distancemessage)() {
  return &::ultrasonic_distance::msg::rosidl_typesupport_introspection_cpp::Distancemessage_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
