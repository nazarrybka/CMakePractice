cmake_minimum_required(VERSION 3.15)

project(Task1_Expressions C)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)

add_executable(Task1_Expressions
    src/main.c
    src/expressions.c
)

target_include_directories(Task1_Expressions PRIVATE include)

if(NOT MSVC)
    target_link_libraries(Task1_Expressions PRIVATE m)
endif()