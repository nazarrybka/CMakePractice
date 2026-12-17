cmake_minimum_required(VERSION 3.15)

project(Task2_RootFinding C)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)

add_executable(Task2_RootFinding
    src/main.c
    src/roots.c
)

target_include_directories(Task2_RootFinding PRIVATE include)

if(NOT MSVC)
    target_link_libraries(Task2_RootFinding PRIVATE m)
endif()