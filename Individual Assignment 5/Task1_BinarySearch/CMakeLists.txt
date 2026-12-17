cmake_minimum_required(VERSION 3.15)

project(Task1_BinarySearch C)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)

add_executable(Task1_BinarySearch
    src/main.c
    src/binary_search.c
)

target_include_directories(Task1_BinarySearch PRIVATE include)