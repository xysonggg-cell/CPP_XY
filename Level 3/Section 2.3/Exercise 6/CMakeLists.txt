cmake_minimum_required(VERSION 4.2)
project(Exercise_6)

set(CMAKE_CXX_STANDARD 17)

add_executable(Exercise_6 main.cpp
        Circle.hpp
        Point.hpp
        Point.cpp
        Circle.cpp)
