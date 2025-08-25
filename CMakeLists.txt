cmake_minimum_required(VERSION 3.15)
project(exercise2)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_executable(exercise2 src/main.cpp src/Person.cpp)

target_include_directories(exercise2 PRIVATE ${CMAKE_SOURCE_DIR})
