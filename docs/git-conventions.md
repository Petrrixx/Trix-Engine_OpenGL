# Git Conventions

## Branch Naming

Use `<type>/<short-description>`.

Allowed types:

- `feat`
- `fix`
- `chore`
- `docs`
- `refactor`
- `test`
- `build`
- `ci`
- `perf`

Examples:

- `feat/renderer-sprite-batching`
- `feat/engine-window-bootstrap`
- `fix/macos-context-init`
- `fix/input-key-state`
- `chore/cmake-cleanup`
- `docs/project-setup`
- `refactor/render-command-queue`

## Commit Message Format

Use `<type>: <imperative summary>`.

Allowed types:

- `feat:`
- `fix:`
- `chore:`
- `refactor:`
- `docs:`
- `test:`
- `build:`
- `ci:`
- `perf:`

Rules:

- Keep it short and specific.
- Use imperative style.
- Avoid vague summaries like `update files` or `misc changes`.

Examples:

- `feat: add OpenGL 3.3 renderer bootstrap`
- `fix: enforce macOS forward-compatible context hints`
- `build: pin dependency versions in FetchContent`
