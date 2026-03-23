# Contributing

## Requirements

- CMake `>=3.27`
- C++20-capable compiler
- Git

## Local Setup

```bash
cmake -S . -B build -DCMAKE_BUILD_TYPE=Debug
cmake --build build --config Debug
ctest --test-dir build --output-on-failure
```

## Coding Style

- Prefer small, focused commits.
- Follow module boundaries in `engine/include/e2d/*`.
- Keep public headers stable and implementation details in `engine/src/*`.
- Avoid introducing global mutable state.
- Add tests for behavior changes.

## Documentation Policy

For graphics/context decisions, prefer:

- Khronos OpenGL 3.3 Core Spec
- Khronos GLSL 3.30 Spec
- Khronos Registry and reference pages
- Official GLFW docs
- Official CMake docs

## Pull Request Checklist

- Build succeeds locally.
- Tests pass locally.
- New dependencies are pinned to explicit versions/tags/commits.
- Public API changes are documented in `docs/`.
