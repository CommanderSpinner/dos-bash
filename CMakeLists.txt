cmake_minimum_required(VERSION 3.20)

project(
    MyDOSApp
    VERSION 1.0.0
    LANGUAGES C CXX
)

# C standard
set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)

# C++ standard
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Disable compiler-specific language extensions
set(CMAKE_C_EXTENSIONS OFF)
set(CMAKE_CXX_EXTENSIONS OFF)

# Automatically find all source files
file(GLOB_RECURSE SOURCES CONFIGURE_DEPENDS
    "${CMAKE_CURRENT_SOURCE_DIR}/src/*.cpp"
    "${CMAKE_CURRENT_SOURCE_DIR}/src/*.c"
)

# Application
add_executable(dosapp ${SOURCES})

# Define DEBUG only for Debug builds
target_compile_definitions(dosapp PRIVATE
    $<$<CONFIG:Debug>:DEBUG>
)

add_custom_command(
    TARGET dosapp
    POST_BUILD
    COMMAND ${CMAKE_COMMAND} -E copy_if_different
        "${CMAKE_SOURCE_DIR}/CWSDPMI.EXE"
        "$<TARGET_FILE_DIR:dosapp>/CWSDPMI.EXE"
)

# Public include directory
target_include_directories(dosapp
    PRIVATE
        ${CMAKE_CURRENT_SOURCE_DIR}/include
)

# Compiler warnings
target_compile_options(dosapp
    PRIVATE
        -Wall
        -Wextra
)

# Generate DOS executable name
set_target_properties(dosapp PROPERTIES
    OUTPUT_NAME "DOSAPP"
    SUFFIX ".EXE"
)
