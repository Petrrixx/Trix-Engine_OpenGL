# Decision Log

## Rendering API baseline

Decision: OpenGL 3.3 Core Profile + GLSL 330.

Rationale:

- Provides a stable, shader-based baseline for 2D rendering portability.
- Preserves macOS compatibility constraints where modern OpenGL support is limited and requires core forward-compatible contexts.
- Aligns with Khronos OpenGL 3.3 Core and GLSL 3.30 specifications for authoritative behavior.

## Window/context library

Decision: GLFW `3.4`.

Rationale:

- Mature, stable, focused scope for window/context/input.
- Explicit context hint API directly supports macOS forward-compatible core requirements.
- Keeps dependency surface smaller at foundation stage.

Trade-off vs SDL:

- SDL offers broader subsystems, but this foundation intentionally keeps platform layer minimal while leaving audio/gamepad/system extensions open.

## OpenGL function loader

Decision: GLAD `v2.0.8` generated loader for `gl:core=3.3` and vendored under `third_party/glad`.

Rationale:

- Deterministic generated loader targeting only required API surface.
- Generated artifacts are committed in-repo, avoiding build-time registry network fetches.

## Math

Decision: GLM `1.0.1`.

Rationale:

- Header-only, stable, de-facto math API for graphics code.
- Suitable for transforms, orthographic projection, and camera math.

## Image loading

Decision: stb pinned to commit `28d546d5eb77d4585506a20480f4de2e706dff4c`.

Rationale:

- Minimal dependency weight for initial texture loading path.
- Commit pinning ensures reproducibility.

## Logging

Decision: spdlog `v1.14.1`.

Rationale:

- Fast, robust, cross-platform logging with straightforward integration.
- Supports future engine logging sinks without locking design.

## Testing

Decision: Catch2 `v3.6.0`.

Rationale:

- Lightweight C++ test framework suitable for smoke/unit baseline.
- Simple integration with CTest.

## Dependencies intentionally deferred

- ECS library dependency (e.g., EnTT) deferred: keep architecture open; introduce when data model/system scheduling requirements solidify.
- Font/text rendering deferred (e.g., msdfgen/freetype wrappers): add when UI text pipeline enters implementation phase.
- Audio backend deferred (e.g., miniaudio/OpenAL wrappers): placeholder abstraction included now.
- Serialization/config parser deferred (e.g., toml++/nlohmann/json): foundation uses simple registry placeholder first.
