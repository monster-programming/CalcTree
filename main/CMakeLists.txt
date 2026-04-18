file(GLOB MAIN_SOURCES "*.cpp")

add_executable(main ${MAIN_SOURCES})

target_link_libraries(main
	PRIVATE
	antlr_logic
	lib
"D:/unn/programming/c++/unn/CalcTree/temp/lib/antlr4-runtime.lib"
)