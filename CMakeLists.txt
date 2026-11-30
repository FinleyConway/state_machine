cmake_minimum_required(VERSION 3.22...3.30)
project(state_machine LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_SCAN_FOR_MODULES OFF) # hush clangd
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# set build dir
set(BINARY_DIR "state_machine")
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY
    "${CMAKE_BINARY_DIR}/${BINARY_DIR}"
)

add_executable(state_machine
    src/main.cpp
)

target_include_directories(state_machine PUBLIC
    src # provide explicit cleaner headers
)