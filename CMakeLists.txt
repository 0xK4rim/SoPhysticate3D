cmake_minimum_required(VERSION 3.5)

project(engine)

add_definitions(
	-Wall
)

if ( CMAKE_BUILD_TYPE STREQUAL "" )
	set(
		CMAKE_BUILD_TYPE
			"Debug"
		CACHE STRING
			"Choose the type of build, options are: None (CMAKE_CXX_FLAGS or CMAKE_C_FLAGS used) \"Debug\" \"Release\" \"RelWithDebInfo\" \"MinSizeRel\"."
		FORCE
	)
endif ( CMAKE_BUILD_TYPE STREQUAL "" )

if ( CMAKE_BUILD_TYPE STREQUAL "Release" )
add_definitions( -O2 )
endif ( CMAKE_BUILD_TYPE STREQUAL "Release" )

include_directories(${engine_SOURCE_DIR}/lib)
file(GLOB_RECURSE HDRS ${engine_SOURCE_DIR}/src/*.h)

file(GLOB_RECURSE SRCS
	${engine_SOURCE_DIR}/src/*.cpp
	${engine_SOURCE_DIR}/src/*.c
	${engine_SOURCE_DIR}/lib/*.cpp
	${engine_SOURCE_DIR}/lib/*.c
)
add_executable(engine ${HDRS} ${SRCS})

