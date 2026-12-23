FetchContent_Declare(
  SDL3
  GIT_REPOSITORY    https://github.com/libsdl-org/SDL
  GIT_TAG           release-3.4.22
  GIT_SHALLOW       1
)

FetchContent_MakeAvailable(SDL3)

add_executable(window sdl3.cpp)
target_link_libraries(window loader SDL3::SDL3-static)
