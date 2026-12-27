FROM ubuntu:24.04
ENV DEBIAN_FRONTEND=noninteractive
RUN apt-get update && apt-get install -y --no-install-recommends build-essential clang clangd clang-format clang-tidy lldb gdb cmake ninja-build git cppcheck pkg-config libcmocka-dev libgsl-dev libfftw3-dev libopenblas-dev python3 python3-numpy python3-matplotlib doxygen ca-certificates sudo && rm -rf /var/lib/apt/lists/*
RUN useradd -m -s /bin/bash developer && echo 'developer ALL=(ALL) NOPASSWD:ALL' > /etc/sudoers.d/developer && chmod 0440 /etc/sudoers.d/developer
USER developer
