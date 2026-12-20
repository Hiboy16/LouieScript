cmake_minimum_required(VERSION 3.20)
project(LouieScript VERSION 0.1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(louiescript
    src/main.cpp
)

target_include_directories(louiescript PRIVATE src)

target_compile_options(louiescript PRIVATE -Wall -Wextra -Wpedantic)

