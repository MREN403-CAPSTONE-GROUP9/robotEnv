// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from camera_manager_interfaces:srv/SelectCamera.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "camera_manager_interfaces/srv/select_camera.hpp"


#ifndef CAMERA_MANAGER_INTERFACES__SRV__DETAIL__SELECT_CAMERA__TRAITS_HPP_
#define CAMERA_MANAGER_INTERFACES__SRV__DETAIL__SELECT_CAMERA__TRAITS_HPP_

#include <stdint.h>

#include <array>
#include <cstddef>
#include <sstream>
#include <string>
#include <string_view>
#include <tuple>
#include <type_traits>
#include <utility>

#include "camera_manager_interfaces/srv/detail/select_camera__struct.hpp"
#include "rosidl_runtime_cpp/buffer__traits.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace camera_manager_interfaces
{

namespace srv
{

inline void to_flow_style_yaml(
  const SelectCamera_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: index
  {
    out << "index: ";
    rosidl_generator_traits::value_to_yaml(msg.index, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SelectCamera_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: index
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "index: ";
    rosidl_generator_traits::value_to_yaml(msg.index, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SelectCamera_Request & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

template<typename T, std::enable_if_t<std::is_same_v<std::decay_t<T>, camera_manager_interfaces::srv::SelectCamera_Request>, int> = 0>
constexpr auto as_tuple_ref(T && msg)
{
  return std::forward_as_tuple(std::forward<T>(msg).index);
}

}  // namespace srv

}  // namespace camera_manager_interfaces

namespace rosidl_generator_traits
{

template<>
constexpr const char * data_type<camera_manager_interfaces::srv::SelectCamera_Request>()
{
  return "camera_manager_interfaces::srv::SelectCamera_Request";
}

template<>
constexpr const char * name<camera_manager_interfaces::srv::SelectCamera_Request>()
{
  return "camera_manager_interfaces/srv/SelectCamera_Request";
}

template<>
struct has_fixed_size<camera_manager_interfaces::srv::SelectCamera_Request>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<camera_manager_interfaces::srv::SelectCamera_Request>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<camera_manager_interfaces::srv::SelectCamera_Request>
  : std::true_type {};

template<>
struct MessageTraits<camera_manager_interfaces::srv::SelectCamera_Request>
{
  static constexpr std::size_t member_count = 1;
  static constexpr std::array<std::string_view, member_count> member_names = {
    "index",
  };
};

}  // namespace rosidl_generator_traits

namespace camera_manager_interfaces
{

namespace srv
{

inline void to_flow_style_yaml(
  const SelectCamera_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: success
  {
    out << "success: ";
    rosidl_generator_traits::value_to_yaml(msg.success, out);
    out << ", ";
  }

  // member: message
  {
    out << "message: ";
    rosidl_generator_traits::value_to_yaml(msg.message, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SelectCamera_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: success
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "success: ";
    rosidl_generator_traits::value_to_yaml(msg.success, out);
    out << "\n";
  }

  // member: message
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "message: ";
    rosidl_generator_traits::value_to_yaml(msg.message, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SelectCamera_Response & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

template<typename T, std::enable_if_t<std::is_same_v<std::decay_t<T>, camera_manager_interfaces::srv::SelectCamera_Response>, int> = 0>
constexpr auto as_tuple_ref(T && msg)
{
  return std::forward_as_tuple(
    std::forward<T>(msg).success,
    std::forward<T>(msg).message);
}

}  // namespace srv

}  // namespace camera_manager_interfaces

namespace rosidl_generator_traits
{

template<>
constexpr const char * data_type<camera_manager_interfaces::srv::SelectCamera_Response>()
{
  return "camera_manager_interfaces::srv::SelectCamera_Response";
}

template<>
constexpr const char * name<camera_manager_interfaces::srv::SelectCamera_Response>()
{
  return "camera_manager_interfaces/srv/SelectCamera_Response";
}

template<>
struct has_fixed_size<camera_manager_interfaces::srv::SelectCamera_Response>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<camera_manager_interfaces::srv::SelectCamera_Response>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<camera_manager_interfaces::srv::SelectCamera_Response>
  : std::true_type {};

template<>
struct MessageTraits<camera_manager_interfaces::srv::SelectCamera_Response>
{
  static constexpr std::size_t member_count = 2;
  static constexpr std::array<std::string_view, member_count> member_names = {
    "success",
    "message",
  };
};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__traits.hpp"

namespace camera_manager_interfaces
{

namespace srv
{

inline void to_flow_style_yaml(
  const SelectCamera_Event & msg,
  std::ostream & out)
{
  out << "{";
  // member: info
  {
    out << "info: ";
    to_flow_style_yaml(msg.info, out);
    out << ", ";
  }

  // member: request
  {
    if (msg.request.size() == 0) {
      out << "request: []";
    } else {
      out << "request: [";
      size_t pending_items = msg.request.size();
      for (auto item : msg.request) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: response
  {
    if (msg.response.size() == 0) {
      out << "response: []";
    } else {
      out << "response: [";
      size_t pending_items = msg.response.size();
      for (auto item : msg.response) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SelectCamera_Event & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: info
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "info:\n";
    to_block_style_yaml(msg.info, out, indentation + 2);
  }

  // member: request
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.request.size() == 0) {
      out << "request: []\n";
    } else {
      out << "request:\n";
      for (auto item : msg.request) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }

  // member: response
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.response.size() == 0) {
      out << "response: []\n";
    } else {
      out << "response:\n";
      for (auto item : msg.response) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SelectCamera_Event & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

template<typename T, std::enable_if_t<std::is_same_v<std::decay_t<T>, camera_manager_interfaces::srv::SelectCamera_Event>, int> = 0>
constexpr auto as_tuple_ref(T && msg)
{
  return std::forward_as_tuple(
    std::forward<T>(msg).info,
    std::forward<T>(msg).request,
    std::forward<T>(msg).response);
}

}  // namespace srv

}  // namespace camera_manager_interfaces

namespace rosidl_generator_traits
{

template<>
constexpr const char * data_type<camera_manager_interfaces::srv::SelectCamera_Event>()
{
  return "camera_manager_interfaces::srv::SelectCamera_Event";
}

template<>
constexpr const char * name<camera_manager_interfaces::srv::SelectCamera_Event>()
{
  return "camera_manager_interfaces/srv/SelectCamera_Event";
}

template<>
struct has_fixed_size<camera_manager_interfaces::srv::SelectCamera_Event>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<camera_manager_interfaces::srv::SelectCamera_Event>
  : std::integral_constant<bool, has_bounded_size<camera_manager_interfaces::srv::SelectCamera_Request>::value && has_bounded_size<camera_manager_interfaces::srv::SelectCamera_Response>::value && has_bounded_size<service_msgs::msg::ServiceEventInfo>::value> {};

template<>
struct is_message<camera_manager_interfaces::srv::SelectCamera_Event>
  : std::true_type {};

template<>
struct MessageTraits<camera_manager_interfaces::srv::SelectCamera_Event>
{
  static constexpr std::size_t member_count = 3;
  static constexpr std::array<std::string_view, member_count> member_names = {
    "info",
    "request",
    "response",
  };
};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
constexpr const char * data_type<camera_manager_interfaces::srv::SelectCamera>()
{
  return "camera_manager_interfaces::srv::SelectCamera";
}

template<>
constexpr const char * name<camera_manager_interfaces::srv::SelectCamera>()
{
  return "camera_manager_interfaces/srv/SelectCamera";
}

template<>
struct has_fixed_size<camera_manager_interfaces::srv::SelectCamera>
  : std::integral_constant<
    bool,
    has_fixed_size<camera_manager_interfaces::srv::SelectCamera_Request>::value &&
    has_fixed_size<camera_manager_interfaces::srv::SelectCamera_Response>::value
  >
{
};

template<>
struct has_bounded_size<camera_manager_interfaces::srv::SelectCamera>
  : std::integral_constant<
    bool,
    has_bounded_size<camera_manager_interfaces::srv::SelectCamera_Request>::value &&
    has_bounded_size<camera_manager_interfaces::srv::SelectCamera_Response>::value
  >
{
};

template<>
struct is_service<camera_manager_interfaces::srv::SelectCamera>
  : std::true_type
{
};

template<>
struct is_service_request<camera_manager_interfaces::srv::SelectCamera_Request>
  : std::true_type
{
};

template<>
struct is_service_response<camera_manager_interfaces::srv::SelectCamera_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // CAMERA_MANAGER_INTERFACES__SRV__DETAIL__SELECT_CAMERA__TRAITS_HPP_
