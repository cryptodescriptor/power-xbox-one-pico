cmake_minimum_required(VERSION 3.13)

include(pico_sdk_import.cmake)

project(xbox_control)

pico_sdk_init()

add_executable(xbox_control main.c)

target_link_libraries(xbox_control pico_stdlib)

pico_add_extra_outputs(xbox_control)