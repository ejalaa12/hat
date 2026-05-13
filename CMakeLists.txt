project(hat)
cmake_minimum_required(VERSION 3.6)

# -- options --
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# -- find packages -- if include(cmake/conan_build.cmake)

# -- library --
add_library(
  ${PROJECT_NAME} SHARED src/hat/core/uuid.cpp src/hat/core/variable.cpp
                         src/hat/filters/gaussian/kalman.cpp)
target_include_directories(
  ${PROJECT_NAME}
  PUBLIC "$<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>"
         "$<INSTALL_INTERFACE:include/${PROJECT_NAME}>")

# -- executable --
add_executable(main main.cpp)
target_link_libraries(main ${PROJECT_NAME})

# -- tests --
