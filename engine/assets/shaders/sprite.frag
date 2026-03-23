#version 330 core

in vec2 v_uv;
out vec4 frag_color;

uniform sampler2D u_texture;
uniform vec4 u_tint;

void main() {
    frag_color = texture(u_texture, v_uv) * u_tint;
}
