cmake_minimum_required(VERSION 3.20)

project(vn_engine LANGUAGES C)

set(CMAKE_C_STANDARD 17)
set(CMAKE_C_STANDARD_REQUIRED ON)

find_package(SDL3 REQUIRED CONFIG)

add_executable(vn_engine 
				src/main.c
				src/engine.c
)

target_link_libraries(vn_engine PRIVATE SDL3::SDL3)
