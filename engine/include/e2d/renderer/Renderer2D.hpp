#pragma once

#include "e2d/renderer/Shader.hpp"

namespace e2d {

class Renderer2D {
public:
    bool initialize();
    void begin_frame(float clear_r, float clear_g, float clear_b, float clear_a) const;
    void end_frame() const;

private:
    Shader m_sprite_shader;
};

}  // namespace e2d
