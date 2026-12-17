cmake_minimum_required(VERSION 3.15)

project(Task4_Structures C)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)

add_executable(Task4_Structures
    src/main.c
    src/structures.c
)

target_include_directories(Task4_Structures PRIVATE include)