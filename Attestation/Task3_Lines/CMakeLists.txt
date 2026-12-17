cmake_minimum_required(VERSION 3.15)

project(Task3_Lines C)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)

add_executable(Task3_Lines
    src/main.c
    src/lines.c
)

target_include_directories(Task3_Lines PRIVATE include)