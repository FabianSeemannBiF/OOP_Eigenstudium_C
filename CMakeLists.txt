cmake_minimum_required(VERSION 4.2)
project(OOP_Eigenstudium_C)

set(CMAKE_CXX_STANDARD 14)

include_directories(src)

add_executable(OOP_Eigenstudium_C
        src/StringClass.cpp
        src/StringClass.h
        main.cpp)
