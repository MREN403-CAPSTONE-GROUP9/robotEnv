// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from camera_manager_interfaces:srv/SelectCamera.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "camera_manager_interfaces/srv/select_camera.hpp"


#ifndef CAMERA_MANAGER_INTERFACES__SRV__DETAIL__SELECT_CAMERA__BUILDER_HPP_
#define CAMERA_MANAGER_INTERFACES__SRV__DETAIL__SELECT_CAMERA__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "camera_manager_interfaces/srv/detail/select_camera__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace camera_manager_interfaces
{

namespace srv
{

namespace builder
{

class Init_SelectCamera_Request_index
{
public:
  Init_SelectCamera_Request_index()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::camera_manager_interfaces::srv::SelectCamera_Request index(::camera_manager_interfaces::srv::SelectCamera_Request::_index_type arg)
  {
    msg_.index = std::move(arg);
    return std::move(msg_);
  }

private:
  ::camera_manager_interfaces::srv::SelectCamera_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::camera_manager_interfaces::srv::SelectCamera_Request>()
{
  return camera_manager_interfaces::srv::builder::Init_SelectCamera_Request_index();
}

}  // namespace camera_manager_interfaces


namespace camera_manager_interfaces
{

namespace srv
{

namespace builder
{

class Init_SelectCamera_Response_message
{
public:
  explicit Init_SelectCamera_Response_message(::camera_manager_interfaces::srv::SelectCamera_Response & msg)
  : msg_(msg)
  {}
  ::camera_manager_interfaces::srv::SelectCamera_Response message(::camera_manager_interfaces::srv::SelectCamera_Response::_message_type arg)
  {
    msg_.message = std::move(arg);
    return std::move(msg_);
  }

private:
  ::camera_manager_interfaces::srv::SelectCamera_Response msg_;
};

class Init_SelectCamera_Response_success
{
public:
  Init_SelectCamera_Response_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SelectCamera_Response_message success(::camera_manager_interfaces::srv::SelectCamera_Response::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_SelectCamera_Response_message(msg_);
  }

private:
  ::camera_manager_interfaces::srv::SelectCamera_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::camera_manager_interfaces::srv::SelectCamera_Response>()
{
  return camera_manager_interfaces::srv::builder::Init_SelectCamera_Response_success();
}

}  // namespace camera_manager_interfaces


namespace camera_manager_interfaces
{

namespace srv
{

namespace builder
{

class Init_SelectCamera_Event_response
{
public:
  explicit Init_SelectCamera_Event_response(::camera_manager_interfaces::srv::SelectCamera_Event & msg)
  : msg_(msg)
  {}
  ::camera_manager_interfaces::srv::SelectCamera_Event response(::camera_manager_interfaces::srv::SelectCamera_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::camera_manager_interfaces::srv::SelectCamera_Event msg_;
};

class Init_SelectCamera_Event_request
{
public:
  explicit Init_SelectCamera_Event_request(::camera_manager_interfaces::srv::SelectCamera_Event & msg)
  : msg_(msg)
  {}
  Init_SelectCamera_Event_response request(::camera_manager_interfaces::srv::SelectCamera_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_SelectCamera_Event_response(msg_);
  }

private:
  ::camera_manager_interfaces::srv::SelectCamera_Event msg_;
};

class Init_SelectCamera_Event_info
{
public:
  Init_SelectCamera_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SelectCamera_Event_request info(::camera_manager_interfaces::srv::SelectCamera_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_SelectCamera_Event_request(msg_);
  }

private:
  ::camera_manager_interfaces::srv::SelectCamera_Event msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::camera_manager_interfaces::srv::SelectCamera_Event>()
{
  return camera_manager_interfaces::srv::builder::Init_SelectCamera_Event_info();
}

}  // namespace camera_manager_interfaces

#endif  // CAMERA_MANAGER_INTERFACES__SRV__DETAIL__SELECT_CAMERA__BUILDER_HPP_
