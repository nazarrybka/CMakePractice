cmake_minimum_required(VERSION 3.15)

project(CMakeProject1 C)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)

add_executable(CMakeProject1
    src/main.c
    src/functions.c
)

target_include_directories(CMakeProject1 PRIVATE include)