cmake_minimum_required(VERSION 4.2)
project(Point)

set(CMAKE_CXX_STANDARD 17)

add_executable(Point main.cpp
        Point.hpp
        Point.cpp)
