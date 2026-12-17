cmake_minimum_required(VERSION 3.15)

project(Task3_Integral C)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)

add_executable(Task3_Integral
    src/main.c
    src/integral.c
)

target_include_directories(Task3_Integral PRIVATE include)

if(NOT MSVC)
    target_link_libraries(Task3_Integral PRIVATE m)
endif()