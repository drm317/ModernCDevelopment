# Modern C development
Install Docker Desktop, VS Code and the Microsoft Dev Containers extension on macOS. Start Docker, open this folder in VS Code, then run **Dev Containers: Reopen in Container** from the command palette. The initial build configures, compiles and tests the sample.

Inside the container:

```sh
cmake --preset debug
cmake --build --preset debug
ctest --preset debug
./build/debug/app
```

Other presets: `release`, `clang`, `sanitize`, `c23`. Substitute the preset name in all three CMake/CTest commands. C23 support is compiler-dependent (Ubuntu 24.04's Clang 18 implements many but not all features). F5 builds and debugs the GCC debug application. clangd defaults to the debug compilation database; change its argument in devcontainer.json if using another preset.

Static analysis:

```sh
clang-tidy -p build/debug src/core.c src/main.c
cppcheck --enable=warning,style,performance,portability -I include src
```

Scientific libraries GSL, FFTW and OpenBLAS are installed but not linked by the sample. Add CMake targets as needed. Python is available for plotting results. Docker uses the host's native architecture by default. SYS_PTRACE is enabled for debugging; use only with trusted code. The Ubuntu base tag and apt packages are not pinned to immutable versions. This starter has not been tested in Docker on macOS.
