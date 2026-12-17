cmake_minimum_required(VERSION 3.15)

project(Task2_ArraysAndPointers C)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)

add_executable(Task2_ArraysAndPointers
    src/main.c
    src/matrix.c
)

target_include_directories(Task2_ArraysAndPointers PRIVATE include)