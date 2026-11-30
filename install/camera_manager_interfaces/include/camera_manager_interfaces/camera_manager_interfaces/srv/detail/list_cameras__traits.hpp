// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from camera_manager_interfaces:srv/ListCameras.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "camera_manager_interfaces/srv/list_cameras.hpp"


#ifndef CAMERA_MANAGER_INTERFACES__SRV__DETAIL__LIST_CAMERAS__TRAITS_HPP_
#define CAMERA_MANAGER_INTERFACES__SRV__DETAIL__LIST_CAMERAS__TRAITS_HPP_

#include <stdint.h>

#include <array>
#include <cstddef>
#include <sstream>
#include <string>
#include <string_view>
#include <tuple>
#include <type_traits>
#include <utility>

#include "camera_manager_interfaces/srv/detail/list_cameras__struct.hpp"
#include "rosidl_runtime_cpp/buffer__traits.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace camera_manager_interfaces
{

namespace srv
{

inline void to_flow_style_yaml(
  const ListCameras_Request & msg,
  std::ostream & out)
{
  (void)msg;
  out << "null";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const ListCameras_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  (void)msg;
  (void)indentation;
  out << "null\n";
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ListCameras_Request & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

template<typename T, std::enable_if_t<std::is_same_v<std::decay_t<T>, camera_manager_interfaces::srv::ListCameras_Request>, int> = 0>
constexpr auto as_tuple_ref(T && msg)
{
  return std::forward_as_tuple(std::forward<T>(msg).structure_needs_at_least_one_member);
}

}  // namespace srv

}  // namespace camera_manager_interfaces

namespace rosidl_generator_traits
{

template<>
constexpr const char * data_type<camera_manager_interfaces::srv::ListCameras_Request>()
{
  return "camera_manager_interfaces::srv::ListCameras_Request";
}

template<>
constexpr const char * name<camera_manager_interfaces::srv::ListCameras_Request>()
{
  return "camera_manager_interfaces/srv/ListCameras_Request";
}

template<>
struct has_fixed_size<camera_manager_interfaces::srv::ListCameras_Request>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<camera_manager_interfaces::srv::ListCameras_Request>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<camera_manager_interfaces::srv::ListCameras_Request>
  : std::true_type {};

template<>
struct MessageTraits<camera_manager_interfaces::srv::ListCameras_Request>
{
  static constexpr std::size_t member_count = 1;
  static constexpr std::array<std::string_view, member_count> member_names = {
    "structure_needs_at_least_one_member",
  };
};

}  // namespace rosidl_generator_traits

namespace camera_manager_interfaces
{

namespace srv
{

inline void to_flow_style_yaml(
  const ListCameras_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: indices
  {
    if (msg.indices.size() == 0) {
      out << "indices: []";
    } else {
      out << "indices: [";
      size_t pending_items = msg.indices.size();
      for (auto item : msg.indices) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: paths
  {
    if (msg.paths.size() == 0) {
      out << "paths: []";
    } else {
      out << "paths: [";
      size_t pending_items = msg.paths.size();
      for (auto item : msg.paths) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: names
  {
    if (msg.names.size() == 0) {
      out << "names: []";
    } else {
      out << "names: [";
      size_t pending_items = msg.names.size();
      for (auto item : msg.names) {
        rosidl_generator_traits::value_to_yaml(item, out);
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
  const ListCameras_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: indices
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.indices.size() == 0) {
      out << "indices: []\n";
    } else {
      out << "indices:\n";
      for (auto item : msg.indices) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: paths
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.paths.size() == 0) {
      out << "paths: []\n";
    } else {
      out << "paths:\n";
      for (auto item : msg.paths) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: names
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.names.size() == 0) {
      out << "names: []\n";
    } else {
      out << "names:\n";
      for (auto item : msg.names) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ListCameras_Response & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

template<typename T, std::enable_if_t<std::is_same_v<std::decay_t<T>, camera_manager_interfaces::srv::ListCameras_Response>, int> = 0>
constexpr auto as_tuple_ref(T && msg)
{
  return std::forward_as_tuple(
    std::forward<T>(msg).indices,
    std::forward<T>(msg).paths,
    std::forward<T>(msg).names);
}

}  // namespace srv

}  // namespace camera_manager_interfaces

namespace rosidl_generator_traits
{

template<>
constexpr const char * data_type<camera_manager_interfaces::srv::ListCameras_Response>()
{
  return "camera_manager_interfaces::srv::ListCameras_Response";
}

template<>
constexpr const char * name<camera_manager_interfaces::srv::ListCameras_Response>()
{
  return "camera_manager_interfaces/srv/ListCameras_Response";
}

template<>
struct has_fixed_size<camera_manager_interfaces::srv::ListCameras_Response>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<camera_manager_interfaces::srv::ListCameras_Response>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<camera_manager_interfaces::srv::ListCameras_Response>
  : std::true_type {};

template<>
struct MessageTraits<camera_manager_interfaces::srv::ListCameras_Response>
{
  static constexpr std::size_t member_count = 3;
  static constexpr std::array<std::string_view, member_count> member_names = {
    "indices",
    "paths",
    "names",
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
  const ListCameras_Event & msg,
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
  const ListCameras_Event & msg,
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

inline std::string to_yaml(const ListCameras_Event & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

template<typename T, std::enable_if_t<std::is_same_v<std::decay_t<T>, camera_manager_interfaces::srv::ListCameras_Event>, int> = 0>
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
constexpr const char * data_type<camera_manager_interfaces::srv::ListCameras_Event>()
{
  return "camera_manager_interfaces::srv::ListCameras_Event";
}

template<>
constexpr const char * name<camera_manager_interfaces::srv::ListCameras_Event>()
{
  return "camera_manager_interfaces/srv/ListCameras_Event";
}

template<>
struct has_fixed_size<camera_manager_interfaces::srv::ListCameras_Event>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<camera_manager_interfaces::srv::ListCameras_Event>
  : std::integral_constant<bool, has_bounded_size<camera_manager_interfaces::srv::ListCameras_Request>::value && has_bounded_size<camera_manager_interfaces::srv::ListCameras_Response>::value && has_bounded_size<service_msgs::msg::ServiceEventInfo>::value> {};

template<>
struct is_message<camera_manager_interfaces::srv::ListCameras_Event>
  : std::true_type {};

template<>
struct MessageTraits<camera_manager_interfaces::srv::ListCameras_Event>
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
constexpr const char * data_type<camera_manager_interfaces::srv::ListCameras>()
{
  return "camera_manager_interfaces::srv::ListCameras";
}

template<>
constexpr const char * name<camera_manager_interfaces::srv::ListCameras>()
{
  return "camera_manager_interfaces/srv/ListCameras";
}

template<>
struct has_fixed_size<camera_manager_interfaces::srv::ListCameras>
  : std::integral_constant<
    bool,
    has_fixed_size<camera_manager_interfaces::srv::ListCameras_Request>::value &&
    has_fixed_size<camera_manager_interfaces::srv::ListCameras_Response>::value
  >
{
};

template<>
struct has_bounded_size<camera_manager_interfaces::srv::ListCameras>
  : std::integral_constant<
    bool,
    has_bounded_size<camera_manager_interfaces::srv::ListCameras_Request>::value &&
    has_bounded_size<camera_manager_interfaces::srv::ListCameras_Response>::value
  >
{
};

template<>
struct is_service<camera_manager_interfaces::srv::ListCameras>
  : std::true_type
{
};

template<>
struct is_service_request<camera_manager_interfaces::srv::ListCameras_Request>
  : std::true_type
{
};

template<>
struct is_service_response<camera_manager_interfaces::srv::ListCameras_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // CAMERA_MANAGER_INTERFACES__SRV__DETAIL__LIST_CAMERAS__TRAITS_HPP_
