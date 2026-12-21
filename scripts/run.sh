#!/bin/bash

set -euo pipefail

# cd to script root
cd "$(dirname "$(realpath "${BASH_SOURCE[0]}")")"

# cd up a folder into project root
cd ..

# clean old build dir
sudo rm -r build/

# build it
cmake \
    -S . \
    -B build \
    -G Ninja \
    -DCMAKE_TOOLCHAIN_FILE=cmake/toolchain-djgpp.cmake \
    -DCMAKE_BUILD_TYPE=Debug

cmake --build build

# run it via dosbox
dosbox-x build/DOSAPP.EXE