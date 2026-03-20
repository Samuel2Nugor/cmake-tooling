include(FetchContent)

FetchContent_Declare(
	argparse_upstream
	GIT_REPOSITORY http://github.com/cofyc/argparse.git
	GIT_TAG		master
)

FetchContent_MakeAvailable(argparse_upstream)

add_library(argparse STATIC
	${argparse_upstream_SOURCE_DIR}/argparse.c)

target_include_directories(argparse
	PUBLIC ${argparse_upstream_SOURCE_DIR})


add_library(argparse::argparse ALIAS argparse)
