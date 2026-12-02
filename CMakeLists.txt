cmake_minimum_required(VERSION 3.22)

project(pong LANGUAGES CXX)

find_package(SFML 3 REQUIRED COMPONENTS Graphics)

file(GLOB SOURCES CONFIGURE_DEPENDS source/*.cpp)

add_executable(pong ${SOURCES})

target_include_directories(pong PRIVATE include)

target_compile_features(pong PRIVATE cxx_std_17)

target_link_libraries(pong PRIVATE SFML::Graphics)
