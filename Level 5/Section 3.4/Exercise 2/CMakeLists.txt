cmake_minimum_required(VERSION 4.2)
project(Exercise_2)

set(CMAKE_CXX_STANDARD 17)

add_executable(Exercise_2 main.cpp
        Shape.hpp
        Shape.cpp
        Point.hpp
        Point.cpp
        Line.hpp
        Line.cpp)
