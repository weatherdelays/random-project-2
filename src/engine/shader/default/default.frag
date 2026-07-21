#version 460 core

out vec4 fragColor;

in vec4 color;
in vec2 texCoords;

uniform sampler2D tex;

void main()
{
    fragColor = texture(tex, texCoords);
}