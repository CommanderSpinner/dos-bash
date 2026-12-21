#!/bin/bash

# cd to script root
cd "$(dirname "$(realpath "${BASH_SOURCE[0]}")")"

# cd up a folder into project root
cd ..

# build it
cmake \
    -S . \
    -B build-debug \
    -G Ninja \
    -DCMAKE_TOOLCHAIN_FILE=cmake/toolchain-djgpp.cmake \
    -DCMAKE_BUILD_TYPE=Debug

cmake --build build-debug

# run it via dosbox
dosbox-x build-debug/DOSAPP.EXE