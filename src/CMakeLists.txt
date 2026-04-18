file(GLOB SRC "*.cpp")
file(GLOB HD "*.h")

source_group("Header Files" FILES ${HD})
source_group("Source Files" FILES ${SRC})

add_library(lib STATIC ${SRC} ${HD})

target_include_directories(lib PUBLIC ".")