cmake_minimum_required(VERSION 3.20)
project(cppexer LANGUAGES CXX)

if(CMAKE_CXX_COMPILER_ID MATCHES "Clang|GNU")
    add_compile_options(-fdiagnostics-color=always)
endif()

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)   # 让 IntelliSense 读到真实编译参数

file(GLOB_RECURSE SRCS CONFIGURE_DEPENDS
     ${CMAKE_SOURCE_DIR}/*.cpp)
list(FILTER SRCS EXCLUDE REGEX "(^|/)build(/|$)|(^|/)CMakeFiles(/|$)")

add_executable(cppexer ${SRCS})

target_include_directories(cppexer PRIVATE
    "${CMAKE_SOURCE_DIR}/dependencies"
)

target_compile_options(cppexer PRIVATE -g -O0)