cmake_minimum_required(VERSION 3.10)
project(ListSerializer LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(ListSerializer src/main.cpp src/ListSerializer.cpp)

target_include_directories(ListSerializer PRIVATE src)
