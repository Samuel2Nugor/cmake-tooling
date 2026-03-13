add_library(hello STATIC
	src/hello.c)

target_include_directories(hello
	PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/include)

