FetchContent_Declare(
  glfw
  GIT_REPOSITORY    https://github.com/glfw/glfw
  GIT_TAG           3.5.1
  GIT_SHALLOW       1
)

FetchContent_MakeAvailable(glfw)

find_package(OpenGL REQUIRED)

add_executable(window glfw.cpp)
target_link_libraries(window glfw OpenGL::GL)
