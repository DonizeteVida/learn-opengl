add_library(glad src/gl.c)
target_include_directories(glad PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/include)

add_library(loader INTERFACE)
target_include_directories(loader INTERFACE ${CMAKE_CURRENT_SOURCE_DIR}/include)
target_link_libraries(loader INTERFACE glad)
