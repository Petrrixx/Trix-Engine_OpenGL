#include "e2d/renderer/Renderer2D.hpp"

#include <glad/gl.h>

namespace e2d {

bool Renderer2D::initialize() {
    glEnable(GL_BLEND);
    glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);
    return m_sprite_shader.load_from_files("shaders/sprite.vert", "shaders/sprite.frag");
}

void Renderer2D::begin_frame(float clear_r, float clear_g, float clear_b, float clear_a) const {
    glViewport(0, 0, 1280, 720);
    glClearColor(clear_r, clear_g, clear_b, clear_a);
    glClear(GL_COLOR_BUFFER_BIT);
}

void Renderer2D::end_frame() const {
}

}  // namespace e2d
