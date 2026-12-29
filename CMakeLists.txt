cmake_minimum_required(VERSION 3.25)

project(
  Dev_Language
  VERSION 0.1.0
  LANGUAGES CXX
)

set(APP_CXX_STANDARD "23" CACHE STRING "C++ standard (20, 23, or 26)")
set_property(CACHE APP_CXX_STANDARD PROPERTY STRINGS "20" "23" "26")
option(ENABLE_SANITIZERS "Enable ASan and UBSan" OFF)

set(CMAKE_CXX_STANDARD "${APP_CXX_STANDARD}")
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

if(NOT CMAKE_BUILD_TYPE AND NOT CMAKE_CONFIGURATION_TYPES)
  set(CMAKE_BUILD_TYPE "Release" CACHE STRING "Build type" FORCE)
endif()

add_executable(${PROJECT_NAME}
  main.cpp
  src/Weight.cpp
  src/Muscle.cpp
  src/Reps.cpp
  src/Log.cpp
  src/Memory.cpp
  src/Cpu.cpp
  src/Gym.cpp
)

target_include_directories(${PROJECT_NAME} PRIVATE
  "${CMAKE_CURRENT_SOURCE_DIR}/includes"
)

target_compile_options(${PROJECT_NAME} PRIVATE
  -Wall -Wextra -Wpedantic
)

if(ENABLE_SANITIZERS AND NOT MSVC)
  target_compile_options(${PROJECT_NAME} PRIVATE
    -fsanitize=address,undefined -fno-omit-frame-pointer -g
  )
  target_link_options(${PROJECT_NAME} PRIVATE
    -fsanitize=address,undefined
  )
endif()