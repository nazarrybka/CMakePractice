cmake_minimum_required(VERSION 3.15)

project(Task5_TextFiles C)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)

add_executable(Task5_TextFiles
    src/main.c
    src/text_files.c
)

target_include_directories(Task5_TextFiles PRIVATE include)

target_compile_definitions(Task5_TextFiles PRIVATE
    PROJECT_DIR="${CMAKE_CURRENT_SOURCE_DIR}"
)