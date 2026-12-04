# generated from rosidl_cmake/cmake/rosidl_cmake_aggregate_target-extras.cmake.in

# Create a convenience aggregate target soil_sampler_interfaces::soil_sampler_interfaces
# that links all generated interface targets, so downstream packages can use
# a single modern CMake target name instead of ${soil_sampler_interfaces_TARGETS}.
if(soil_sampler_interfaces_TARGETS AND NOT TARGET soil_sampler_interfaces::soil_sampler_interfaces)
  add_library(soil_sampler_interfaces::soil_sampler_interfaces INTERFACE IMPORTED)
  set_target_properties(soil_sampler_interfaces::soil_sampler_interfaces PROPERTIES
    INTERFACE_LINK_LIBRARIES "${soil_sampler_interfaces_TARGETS}")
endif()
