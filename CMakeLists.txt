cmake_minimum_required(VERSION 3.10.0)
project(learn-opengl VERSION 0.1.0 LANGUAGES C CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(BUILD_SHARED_LIBS OFF)

include(FetchContent)

add_executable(learn-opengl main.cpp)

#only one loader implementation should be enabled
add_subdirectory(loader/glad)

# only one window implementation should be enabled
#add_subdirectory(window/sdl3)
#add_subdirectory(window/glfw)
add_subdirectory(window/sfml)
