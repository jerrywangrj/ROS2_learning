// generated from rosidl_typesupport_cpp/resource/idl__type_support.cpp.em
// with input from gas_concentration:msg/Mq2message.idl
// generated code does not contain a copyright notice

#include "cstddef"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "gas_concentration/msg/detail/mq2message__struct.hpp"
#include "rosidl_typesupport_cpp/identifier.hpp"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
#include "rosidl_typesupport_cpp/visibility_control.h"
#include "rosidl_typesupport_interface/macros.h"

namespace gas_concentration
{

namespace msg
{

namespace rosidl_typesupport_cpp
{

typedef struct _Mq2message_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _Mq2message_type_support_ids_t;

static const _Mq2message_type_support_ids_t _Mq2message_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _Mq2message_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _Mq2message_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _Mq2message_type_support_symbol_names_t _Mq2message_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, gas_concentration, msg, Mq2message)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, gas_concentration, msg, Mq2message)),
  }
};

typedef struct _Mq2message_type_support_data_t
{
  void * data[2];
} _Mq2message_type_support_data_t;

static _Mq2message_type_support_data_t _Mq2message_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _Mq2message_message_typesupport_map = {
  2,
  "gas_concentration",
  &_Mq2message_message_typesupport_ids.typesupport_identifier[0],
  &_Mq2message_message_typesupport_symbol_names.symbol_name[0],
  &_Mq2message_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t Mq2message_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_Mq2message_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace msg

}  // namespace gas_concentration

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<gas_concentration::msg::Mq2message>()
{
  return &::gas_concentration::msg::rosidl_typesupport_cpp::Mq2message_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, gas_concentration, msg, Mq2message)() {
  return get_message_type_support_handle<gas_concentration::msg::Mq2message>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp
