cmake_minimum_required(VERSION 3.6)
project(CalcTree)

set(CMAKE_CXX_STANDARD 17)

set(CMAKE_MSVC_RUNTIME_LIBRARY "MultiThreaded$<$<CONFIG:Debug>:Debug>DLL")
set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)

add_subdirectory(3rdparty/googletest)
enable_testing()

add_subdirectory(set)
add_subdirectory(src)
add_subdirectory(tests)
add_subdirectory(parserTree)
add_subdirectory(main)