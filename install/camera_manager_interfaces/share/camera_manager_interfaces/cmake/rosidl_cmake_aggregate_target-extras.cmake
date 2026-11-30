# generated from rosidl_cmake/cmake/rosidl_cmake_aggregate_target-extras.cmake.in

# Create a convenience aggregate target camera_manager_interfaces::camera_manager_interfaces
# that links all generated interface targets, so downstream packages can use
# a single modern CMake target name instead of ${camera_manager_interfaces_TARGETS}.
if(camera_manager_interfaces_TARGETS AND NOT TARGET camera_manager_interfaces::camera_manager_interfaces)
  add_library(camera_manager_interfaces::camera_manager_interfaces INTERFACE IMPORTED)
  set_target_properties(camera_manager_interfaces::camera_manager_interfaces PROPERTIES
    INTERFACE_LINK_LIBRARIES "${camera_manager_interfaces_TARGETS}")
endif()
