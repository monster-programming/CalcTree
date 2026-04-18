file(GLOB_RECURSE TEST_SOURCES "*.cpp")

add_executable(tests ${TEST_SOURCES})

target_link_libraries(tests PRIVATE lib antlr_logic gtest gtest_main 
"D:/unn/programming/c++/unn/CalcTree/temp/lib/antlr4-runtime.lib"
)

target_include_directories(tests PRIVATE 
    ${PROJECT_SOURCE_DIR}/lib
)

add_test(NAME AllTests COMMAND tests)