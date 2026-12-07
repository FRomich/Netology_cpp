cmake_minimum_required (VERSION 3.20)

project("4.5.01" LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable (${PROJECT_NAME}
	4.5.01.cpp
	Squaring.h
)

