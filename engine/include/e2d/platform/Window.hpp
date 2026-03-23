#pragma once

struct GLFWwindow;

namespace e2d {

struct WindowSpec {
    int width = 1280;
    int height = 720;
    const char* title = "E2D Sandbox";
    bool vsync = true;
};

class Window {
public:
    explicit Window(const WindowSpec& spec = {});
    ~Window();

    Window(const Window&) = delete;
    Window& operator=(const Window&) = delete;

    bool should_close() const;
    void poll_events() const;
    void swap_buffers() const;

    GLFWwindow* native_handle() const;

private:
    GLFWwindow* m_handle = nullptr;
};

}  // namespace e2d
