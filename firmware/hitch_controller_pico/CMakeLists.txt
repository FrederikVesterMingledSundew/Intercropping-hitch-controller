cmake_minimum_required(VERSION 3.12)

set(PICO_SDK_PATH
    "${CMAKE_CURRENT_LIST_DIR}/external/pico-sdk"
    CACHE PATH "Path to the Raspberry Pi Pico SDK"
)

include("${PICO_SDK_PATH}/external/pico_sdk_import.cmake")

project(hitch_controller_pico C CXX ASM)

#set(CMAKE_C_STANDARD 11)
set(CMAKE_CXX_STANDARD 17)

pico_sdk_init()

set(MICRO_ROS_PICO_SDK_DIR
    ${CMAKE_CURRENT_LIST_DIR}/build/micro_ros
)

link_directories(
    ${MICRO_ROS_PICO_SDK_DIR}/libmicroros
)

add_executable(hitch_controller_pico
    src/main.cpp
    src/actuator.c
    ${MICRO_ROS_PICO_SDK_DIR}/pico_uart_transport.c
)

target_include_directories(hitch_controller_pico PRIVATE
    ${CMAKE_CURRENT_LIST_DIR}/include
    ${MICRO_ROS_PICO_SDK_DIR}
    ${MICRO_ROS_PICO_SDK_DIR}/libmicroros/include
)

target_link_libraries(hitch_controller_pico
    pico_stdlib
    pico_flash
    hardware_flash
    hardware_exception
    ${MICRO_ROS_PICO_SDK_DIR}/libmicroros/libmicroros.a
    hardware_i2c
)

target_compile_options(hitch_controller_pico PRIVATE
    -ffunction-sections
    -fdata-sections
)

pico_enable_stdio_usb(hitch_controller_pico 1)
pico_enable_stdio_uart(hitch_controller_pico 0)

add_compile_definitions(PICO_UART_ENABLE_CRLF_SUPPORT=0)
add_compile_definitions(PICO_STDIO_ENABLE_CRLF_SUPPORT=0)
add_compile_definitions(PICO_STDIO_DEFAULT_CRLF=0)

pico_add_extra_outputs(hitch_controller_pico)