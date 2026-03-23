#pragma once

#include <memory>

#include "e2d/platform/Window.hpp"
#include "e2d/renderer/Renderer2D.hpp"

namespace e2d {

class Application {
public:
    Application();
    ~Application();

    Application(const Application&) = delete;
    Application& operator=(const Application&) = delete;

    int run();

private:
    std::unique_ptr<Window> m_window;
    Renderer2D m_renderer;
};

}  // namespace e2d
