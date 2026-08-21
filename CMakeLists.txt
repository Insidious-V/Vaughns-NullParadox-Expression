cmake_minimum_required(VERSION 3.12)
project(VaughnsNullParadoxExpression VERSION 1.0.2 LANGUAGES CXX)

# Enforce strict standard C++17 optimization compliance
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Add compilation safety warning flags
if(MSVC)
    add_compile_options(/W4)
else()
    add_compile_options(-Wall -Wextra -Wpedantic -O3)
endif()

# Define project source location and compilation executable target
add_executable(vne_kernel src/main.cpp)
