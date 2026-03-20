cmake_minimum_required(VERSION 3.15)
project(c-tooling LANGUAGES C)

include(GNUInstallDirs)

list(APPEND CMAKE_MODULE_PATH "${CMAKE_CURRENT_SOURCE_DIR}/cmake")
include(deps)


add_subdirectory(modules/hello)
add_subdirectory(modules/creetings)

add_executable(chello src/main.c)
target_link_libraries(chello PRIVATE hello)

install(TARGETS chello creetings
	RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR})
