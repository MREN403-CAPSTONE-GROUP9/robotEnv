// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from camera_manager_interfaces:srv/ListCameras.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "camera_manager_interfaces/srv/list_cameras.hpp"


#ifndef CAMERA_MANAGER_INTERFACES__SRV__DETAIL__LIST_CAMERAS__BUILDER_HPP_
#define CAMERA_MANAGER_INTERFACES__SRV__DETAIL__LIST_CAMERAS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "camera_manager_interfaces/srv/detail/list_cameras__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace camera_manager_interfaces
{

namespace srv
{


}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::camera_manager_interfaces::srv::ListCameras_Request>()
{
  return ::camera_manager_interfaces::srv::ListCameras_Request(rosidl_runtime_cpp::MessageInitialization::ZERO);
}

}  // namespace camera_manager_interfaces


namespace camera_manager_interfaces
{

namespace srv
{

namespace builder
{

class Init_ListCameras_Response_names
{
public:
  explicit Init_ListCameras_Response_names(::camera_manager_interfaces::srv::ListCameras_Response & msg)
  : msg_(msg)
  {}
  ::camera_manager_interfaces::srv::ListCameras_Response names(::camera_manager_interfaces::srv::ListCameras_Response::_names_type arg)
  {
    msg_.names = std::move(arg);
    return std::move(msg_);
  }

private:
  ::camera_manager_interfaces::srv::ListCameras_Response msg_;
};

class Init_ListCameras_Response_paths
{
public:
  explicit Init_ListCameras_Response_paths(::camera_manager_interfaces::srv::ListCameras_Response & msg)
  : msg_(msg)
  {}
  Init_ListCameras_Response_names paths(::camera_manager_interfaces::srv::ListCameras_Response::_paths_type arg)
  {
    msg_.paths = std::move(arg);
    return Init_ListCameras_Response_names(msg_);
  }

private:
  ::camera_manager_interfaces::srv::ListCameras_Response msg_;
};

class Init_ListCameras_Response_indices
{
public:
  Init_ListCameras_Response_indices()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ListCameras_Response_paths indices(::camera_manager_interfaces::srv::ListCameras_Response::_indices_type arg)
  {
    msg_.indices = std::move(arg);
    return Init_ListCameras_Response_paths(msg_);
  }

private:
  ::camera_manager_interfaces::srv::ListCameras_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::camera_manager_interfaces::srv::ListCameras_Response>()
{
  return camera_manager_interfaces::srv::builder::Init_ListCameras_Response_indices();
}

}  // namespace camera_manager_interfaces


namespace camera_manager_interfaces
{

namespace srv
{

namespace builder
{

class Init_ListCameras_Event_response
{
public:
  explicit Init_ListCameras_Event_response(::camera_manager_interfaces::srv::ListCameras_Event & msg)
  : msg_(msg)
  {}
  ::camera_manager_interfaces::srv::ListCameras_Event response(::camera_manager_interfaces::srv::ListCameras_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::camera_manager_interfaces::srv::ListCameras_Event msg_;
};

class Init_ListCameras_Event_request
{
public:
  explicit Init_ListCameras_Event_request(::camera_manager_interfaces::srv::ListCameras_Event & msg)
  : msg_(msg)
  {}
  Init_ListCameras_Event_response request(::camera_manager_interfaces::srv::ListCameras_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_ListCameras_Event_response(msg_);
  }

private:
  ::camera_manager_interfaces::srv::ListCameras_Event msg_;
};

class Init_ListCameras_Event_info
{
public:
  Init_ListCameras_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ListCameras_Event_request info(::camera_manager_interfaces::srv::ListCameras_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_ListCameras_Event_request(msg_);
  }

private:
  ::camera_manager_interfaces::srv::ListCameras_Event msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::camera_manager_interfaces::srv::ListCameras_Event>()
{
  return camera_manager_interfaces::srv::builder::Init_ListCameras_Event_info();
}

}  // namespace camera_manager_interfaces

#endif  // CAMERA_MANAGER_INTERFACES__SRV__DETAIL__LIST_CAMERAS__BUILDER_HPP_
