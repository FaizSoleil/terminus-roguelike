cmake_minimum_required(VERSION 3.23)

project(terminus)

add_executable(terminus)

target_sources(terminus
  PRIVATE
    src/main.cpp
    src/screen/screen_drawer.cpp
)

