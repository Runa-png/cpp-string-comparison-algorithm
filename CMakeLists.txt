
cmake_minimum_required(VERSION 3.20)

project(Mp3Player LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Collect source files, excluding the build directory
file(GLOB_RECURSE SOURCES CONFIGURE_DEPENDS
  "${CMAKE_CURRENT_SOURCE_DIR}/main.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/functionality/*.cpp"
)

file(GLOB_RECURSE HEADERS CONFIGURE_DEPENDS
  "${CMAKE_CURRENT_SOURCE_DIR}/functionality/*.h"
)

add_executable(app
  ${SOURCES}
  ${HEADERS}
)

target_include_directories(app PRIVATE
  ${CMAKE_CURRENT_SOURCE_DIR}
)

target_compile_options(app PRIVATE
  -Wall
  -Wextra
)