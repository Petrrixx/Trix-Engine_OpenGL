# Architecture Overview

## Goals

- Cross-platform core for Windows, Linux, macOS (Intel + Apple Silicon).
- OpenGL 3.3 Core + GLSL 330 baseline for broad compatibility.
- Clear boundaries for runtime engine, sandbox app, tests, and future editor/tooling.

## Folder Structure

- `cmake/`: shared CMake modules (warnings, sanitizers, dependency pinning)
- `engine/`: runtime engine library (`e2d_engine`)
- `sandbox/`: executable integrating engine loop/bootstrap
- `tests/`: unit and smoke tests
- `docs/`: architecture and process documentation

### Engine Modules

- `core/`: application lifecycle, logging, assertions (foundation)
- `platform/`: window/context abstraction
- `renderer/`: OpenGL bootstrap, shader management, 2D rendering
- `input/`: input abstraction layer (placeholder)
- `math/`: transforms/camera primitives
- `assets/`: resource registry/load pipeline foundation
- `scene/`: scene/world root object foundation
- `ecs/`: entity identity foundation
- `tilemap/`: tilemap support foundation
- `isometric/`: isometric rendering support foundation
- `animation/`: animation update foundation
- `audio/`: audio abstraction placeholder
- `ui/`: UI frame/context placeholder
- `scripting/`: scripting host hook placeholder
- `tools/`: editor/tool bridge placeholder

## Targets

- `e2d_engine` (static library): core engine module
- `e2d_sandbox` (executable): startup and render loop validation
- `e2d_tests` (executable): baseline behavior tests

## Build Strategy

- C++20 required.
- Dependency acquisition through CMake `FetchContent` with pinned tags/commits.
- Warnings centralized via `cmake/CompilerWarnings.cmake`.
- Optional sanitizers for debug diagnostics.
- Install rules for reusable engine artifacts.

## Rendering Baseline

- Context profile: OpenGL 3.3 core.
- Shader language: GLSL 330.
- Fixed-function pipeline intentionally excluded.
- Initial renderer supports clear + shader bootstrap and is ready for sprite batch pipeline extension.

## Future Expansion Points

- ECS storage and system scheduler
- Resource hot-reload pipeline
- Sprite batching and texture atlas pipeline
- Tile chunk streaming and isometric depth sorting policies
- UI rendering pass and editor runtime hooks
