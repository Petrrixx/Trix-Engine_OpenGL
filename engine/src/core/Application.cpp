#include "e2d/core/Application.hpp"

#include <exception>
#include <stdexcept>

#include <spdlog/spdlog.h>

#include "e2d/core/Log.hpp"

namespace e2d {

Application::Application() {
    initialize_logging();
    m_window = std::make_unique<Window>(WindowSpec {});
    if (!m_renderer.initialize()) {
        throw std::runtime_error("Renderer initialization failed");
    }
}

Application::~Application() = default;

int Application::run() {
    spdlog::info("Starting E2D application loop");

    while (!m_window->should_close()) {
        m_renderer.begin_frame(0.07F, 0.08F, 0.1F, 1.0F);
        m_renderer.end_frame();

        m_window->swap_buffers();
        m_window->poll_events();
    }

    spdlog::info("Shutting down E2D application loop");
    return 0;
}

}  // namespace e2d
