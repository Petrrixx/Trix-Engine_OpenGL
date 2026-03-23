#pragma once

#include <glm/mat4x4.hpp>
#include <glm/vec2.hpp>

namespace e2d {

class Camera2D {
public:
    void set_viewport(float width, float height);
    const glm::mat4& projection() const;

private:
    glm::mat4 m_projection {1.0F};
};

}  // namespace e2d
