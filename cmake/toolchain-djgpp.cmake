# Target platform
set(CMAKE_SYSTEM_NAME Generic)
set(CMAKE_SYSTEM_PROCESSOR i386)

# DJGPP installation directory
set(DJGPP_ROOT
    "$ENV{HOME}/opt/djgpp"
    CACHE PATH "DJGPP installation"
)

# Cross-compilers
set(CMAKE_C_COMPILER
    "${DJGPP_ROOT}/bin/i386-pc-msdosdjgpp-gcc"
)

set(CMAKE_CXX_COMPILER
    "${DJGPP_ROOT}/bin/i386-pc-msdosdjgpp-g++"
)

set(CMAKE_ASM_COMPILER
    "${DJGPP_ROOT}/bin/i386-pc-msdosdjgpp-gcc"
)

# Target libraries and headers
set(CMAKE_FIND_ROOT_PATH "${DJGPP_ROOT}")

# Programs run on Linux
set(CMAKE_FIND_ROOT_PATH_MODE_PROGRAM NEVER)

# Libraries and headers belong to DOS
set(CMAKE_FIND_ROOT_PATH_MODE_LIBRARY ONLY)
set(CMAKE_FIND_ROOT_PATH_MODE_INCLUDE ONLY)
set(CMAKE_FIND_ROOT_PATH_MODE_PACKAGE ONLY)
