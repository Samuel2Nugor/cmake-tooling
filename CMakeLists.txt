cmake_minimum_required(VERSION 3.15)
project(c-tooling LANGUAGES C)

include(GNUInstallDirs)

add_subdirectory(modules/hello)
add_subdirectory(modules/creetings)

add_executable(chello src/main.c)
target_link_libraries(chello PRIVATE hello)

install(TARGETS chello creetings
	RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR})
