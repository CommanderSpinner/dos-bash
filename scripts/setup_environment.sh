#!/bin/bash
git clone https://github.com/jwt27/build-gcc.git && cd build-gcc
./build-djgpp.sh \
    --prefix="$HOME/opt/djgpp" \
    --batch \
    all

echo 'export PATH="$HOME/opt/djgpp/bin:$PATH"' >> ~/.bashrc
echo 'export PATH="$HOME/opt/djgpp/bin:$PATH"' >> ~/.zshrc
i386-pc-msdosdjgpp-gcc --version && i386-pc-msdosdjgpp-g++ --version
