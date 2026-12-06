cmake_minimum_required(VERSION 3.8)
project(hitch_controller_interfaces)

find_package(ament_cmake REQUIRED)
find_package(rosidl_default_generators REQUIRED)

rosidl_generate_interfaces(${PROJECT_NAME}
  "msg/HitchTarget.msg"
  "msg/HitchState.msg"
)

ament_package()
