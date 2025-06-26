# Root CMakeLists.txt

cmake_minimum_required(VERSION 3.25 FATAL_ERROR)

include_guard(GLOBAL)

# ---- Project definition ---- #
set(PROJECT_NAME Calculation)
set(VERSION 0.0.1)
project(${PROJECT_NAME} VERSION ${VERSION} LANGUAGES C)

# ---- Options ---- #
set(GENERATE_EXECUTABLE "OFF")
set(TEST_MODULE "OFF")
set(PACKAGE_MODULE "OFF")
set(GENERATE_UNINSTALL_TARGET "OFF")

# Check if the project is the root project
get_directory_property(hasParent PARENT_DIRECTORY)

# ------- Configuration ------- #
if(NOT hasParent)
	# Define the options only on the root script
	option(CMAKE_BUILD_TESTS "Enable building tests" OFF)
	option(CMAKE_GENERATE_EXECUTABLE "Enable generating an executable" OFF)
	option(CMAKE_PACKAGE "Enable packaging" OFF)

	# allow usage of an ssh config with a specific hostname
	set(CMAKE_SSH_HOSTNAME "github.com" CACHE STRING "Hostname for ssh config")
	set(CMAKE_TOKEN "" CACHE STRING "Token for private repositories")

	# Include the FetchContent module to fetch the cmake-utils repository
	include(FetchContent)

	if(EXISTS ${CMAKE_BINARY_DIR}/_deps/cmake-utils-src)
		set(cmake-utils_SOURCE_DIR ${CMAKE_BINARY_DIR}/_deps/cmake-utils-src)
	else()
		if(NOT CMAKE_TOKEN STREQUAL "")
			# Fetch the cmake-utils repository
			message(STATUS "Token provided, fetching cmake-utils repository from https://${CMAKE_TOKEN}:@github.com/enerditec/cmake-utils.git")
			FetchContent_Declare(
				cmake-utils
				GIT_REPOSITORY https://${CMAKE_TOKEN}:@github.com/enerditec/cmake-utils.git
				GIT_TAG feature/dependencies
			)
		else()
			# Fetch the cmake-utils repository with a token
			message(STATUS "No token provided, fetching cmake-utils repository from git@${CMAKE_SSH_HOSTNAME}:enerditec/cmake-utils.git")
			FetchContent_Declare(
				cmake-utils
				GIT_REPOSITORY git@${CMAKE_SSH_HOSTNAME}:enerditec/cmake-utils.git
				GIT_TAG feature/dependencies
			)
		endif()

		FetchContent_MakeAvailable(cmake-utils)
	endif()

	# Include template functions from the cmake-utils repository
	include(${cmake-utils_SOURCE_DIR}/functions.cmake)

	if(${CMAKE_BUILD_TESTS})
		set(TEST_MODULE "ON")
	endif()

	if(${CMAKE_GENERATE_EXECUTABLE})
		set(GENERATE_EXECUTABLE "ON")
	endif()

	if(${CMAKE_PACKAGE})
		set(PACKAGE_MODULE "ON")
		set(GENERATE_UNINSTALL_TARGET "ON")
	endif()

	# Debug logs if debug or relwithdebinfo
	if(CMAKE_BUILD_TYPE STREQUAL "Debug" OR CMAKE_BUILD_TYPE STREQUAL "RelWithDebInfo")
		add_compile_definitions(DEBUG_LOGS=true)
	else()
		add_compile_definitions(DEBUG_LOGS=false)
	endif()
endif()

message(STATUS "---- Options ----")
message(STATUS "Build type: ${CMAKE_BUILD_TYPE}")
message(STATUS "Building tests: ${TEST_MODULE}")
message(STATUS "Generating executable: ${GENERATE_EXECUTABLE}")
message(STATUS "Generating package: ${PACKAGE_MODULE}")
message(STATUS "----------------")

# ---- Testing ---- #
if(TEST_MODULE)
	enable_testing()
	include(GoogleTest)

	find_or_fetch(
		gtest
		google/googletest.git
		v1.14.0
		github.com
		${CMAKE_TOKEN}
	)

	# For Windows: Prevent overriding the parent project's compiler/linker settings
	set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)

	add_compile_options(--coverage)
endif()

# ------- Build ------- #
add_subdirectory(${PROJECT_NAME})

message(STATUS "----------------")
