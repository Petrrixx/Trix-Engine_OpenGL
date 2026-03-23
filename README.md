# E2D Engine (OpenGL 3.3 Core)

Production-grade scaffold for a cross-platform custom 2D engine targeting Windows, Linux, and macOS (including Apple Silicon).

## Chosen Stack (Pinned)

- Windowing/context/input: GLFW `3.4`
- OpenGL loader: GLAD `v2.0.8` generated sources vendored under `third_party/glad` for deterministic builds
- Math: GLM `1.0.1`
- Image loading: stb (pinned commit `28d546d5eb77d4585506a20480f4de2e706dff4c`)
- Logging: spdlog `v1.14.1`
- Testing: Catch2 `v3.6.0`
- Build system: CMake `>=3.27`
- Language: C++20

Version policy: all external dependencies are pinned to explicit tags/commits in [cmake/Dependencies.cmake](cmake/Dependencies.cmake). No floating `latest` references are used.
GLAD loader code is committed in-repo to avoid build-time registry fetching.

## OpenGL / GLSL Baseline

- OpenGL target: **3.3 Core Profile**
- GLSL target: **330**
- Renderer uses shader-based pipeline only (no fixed-function/deprecated pipeline usage).

## macOS Compatibility Notes

For macOS OpenGL 3.2+ contexts, forward-compatible core-profile context hints are required. This scaffold applies:

- `GLFW_CONTEXT_VERSION_MAJOR = 3`
- `GLFW_CONTEXT_VERSION_MINOR = 3`
- `GLFW_OPENGL_PROFILE = GLFW_OPENGL_CORE_PROFILE`
- `GLFW_OPENGL_FORWARD_COMPAT = GLFW_TRUE` (on macOS)

See [engine/src/platform/Window.cpp](engine/src/platform/Window.cpp).

## Build

### Configure

```bash
cmake -S . -B build -DCMAKE_BUILD_TYPE=Debug
```

### Build

```bash
cmake --build build --config Debug
```

### Run sandbox

```bash
./build/sandbox/e2d_sandbox
```

### Run tests

```bash
ctest --test-dir build --output-on-failure
```

## CMake Options

- `E2D_BUILD_SANDBOX` (default `ON`)
- `E2D_BUILD_TESTS` (default `ON`)
- `E2D_ENABLE_INSTALL` (default `ON`)
- `E2D_WARNINGS_AS_ERRORS` (default `OFF`)
- `E2D_ENABLE_SANITIZERS` (default `OFF`)
- `E2D_MACOS_UNIVERSAL` (default `OFF`) to build `arm64;x86_64`

## Documentation

- Architecture: [docs/architecture.md](docs/architecture.md)
- Decision log: [docs/decision-log.md](docs/decision-log.md)
- Git conventions: [docs/git-conventions.md](docs/git-conventions.md)
- Contribution guide: [CONTRIBUTING.md](CONTRIBUTING.md)
