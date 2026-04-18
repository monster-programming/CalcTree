set(LIB_NAME antlr_logic)

set(ANTLR_DIR "D:/unn/programming/c++/unn/poly/poly/temp")
set(ANTLR_INCLUDE "/include/antlr4-runtime")

file(GLOB SRC "*.cpp")
file(GLOB HD "*.h")

source_group("Header Files" FILES ${HD})
source_group("Source Files" FILES ${SRC})

add_library(${LIB_NAME} STATIC ${SRC} ${HD})

target_link_libraries(${LIB_NAME} PUBLIC lib)

target_include_directories(${LIB_NAME} PUBLIC 
    "." 
    "${ANTLR_DIR}${ANTLR_INCLUDE}"
)