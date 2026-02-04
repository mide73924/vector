cmake_minimum_required(VERSION 3.16)
project(SimpleVector)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include_directories(include)

add_executable(main src/main.cpp)
add_executable(test_vector tests/test_vector.cpp)
