cmake_minimum_required(VERSION 4.2)
project(Line)

set(CMAKE_CXX_STANDARD 17)

add_executable(Line main.cpp
        Point.hpp
        Point.cpp
        Line.hpp
        Line.cpp)
