FetchContent_Declare(
  SFML
  GIT_REPOSITORY    https://github.com/SFML/SFML
  GIT_TAG           3.1.0
  GIT_SHALLOW       1
)

set(SFML_USE_SYSTEM_DEPS OFF)
FetchContent_MakeAvailable(SFML)

add_executable(window sfml.cpp)
target_link_libraries(window SFML::Window SFML::Graphics)
