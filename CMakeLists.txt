cmake_minimum_required(VERSION 3.16)
project(dsa_lec_1)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# clang-tidy (sane checks)
set(CMAKE_CXX_CLANG_TIDY "clang-tidy")

# sanitizers
set(SANITIZE_FLAGS "-fsanitize=address,undefined -fno-omit-frame-pointer")
set(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS} ${SANITIZE_FLAGS}")
set(CMAKE_LINKER_FLAGS "${CMAKE_LINKER_FLAGS} ${SANITIZE_FLAGS}")

add_executable(main src/main.cpp)
