# Ikaconnet-Calculation CMakeLists.txt

# ------- Dependencies ------- #
# Simplify include paths for namespaces
include_directories(${CMAKE_CURRENT_SOURCE_DIR})

# Order by dependencies
set(NAMESPACES
    Matlab
)

set(TARGET_OBJECTS)

# ---- Build ---- #
get_filename_component(PARENT_DIR ${CMAKE_CURRENT_SOURCE_DIR} DIRECTORY)
build_project(${PROJECT_NAME} ${PARENT_DIR} c)

# ---- Executable ---- #
if(GENERATE_EXECUTABLE)
    # Additional dependencies for logging
    # include(_Dependencies.cmake)

    file(GLOB MAIN_SOURCE CONFIGURE_DEPENDS Main.c)

    add_executable(${PROJECT_NAME}_exe ${MAIN_SOURCE})
    target_link_libraries(${PROJECT_NAME}_exe PRIVATE ${PROJECT_NAME} ${DEPENDENCIES})
endif()

# ---- Packaging ---- #
if(PACKAGE_MODULE)
    # Uses a generic packaging script
    generate_package()
    generate_uninstall_target()
    add_custom_target(${PROJECT_NAME}_uninstall
        COMMAND ${CMAKE_COMMAND} -P ${CMAKE_BINARY_DIR}/scripts/uninstall.cmake
    )
endif()