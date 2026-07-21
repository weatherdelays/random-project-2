#include "engine/shader/shader.hpp"
#include "engine/texture/texture.hpp"

#include "engine/EBO/EBO.hpp"
#include "engine/VAO/VAO.hpp"
#include "engine/VBO/VBO.hpp"

#include <iostream>
#include <vector>

// screen size
const int W = 1080;
const int H = 1080;

float vertices[] =
{
    // position             // color                     // texture coords
    0.5f,  0.5f, 0.0f,      1.0f, 1.0f, 1.0f, 1.0f,      1.0f, 1.0f,
    0.5f, -0.5f, 0.0f,      1.0f, 1.0f, 1.0f, 1.0f,      1.0f, 0.0f,
   -0.5f, -0.5f, 0.0f,      1.0f, 1.0f, 1.0f, 1.0f,      0.0f, 0.0f,
   -0.5f,  0.5f, 0.0f,      1.0f, 1.0f, 1.0f, 1.0f,      0.0f, 1.0f
};

unsigned int indices[] =
{
    0, 1, 3,
    1, 2, 3
};

int main()
{
    glfwInit();

    // OpenGL / window properites
    glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 4);
    glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 6);
    glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);
    glfwWindowHint(GLFW_RESIZABLE, GL_FALSE);
    
    GLFWwindow* window = glfwCreateWindow(W, H, "lucid2D", nullptr, nullptr);
    if (window == nullptr) { glfwTerminate(); return -1; }

    glfwMakeContextCurrent(window);

    gladLoadGL();
    glViewport(0, 0, W, H);

    shader defaultShader;
    defaultShader.init("../../src/engine/shader/default/default.vert", "../../src/engine/shader/default/default.frag");

    texture defaultTexture;
    defaultTexture.init("../../assets/panting.png", 0);
    defaultShader.setInt("tex", 0);

    VAO vao;
    VBO vbo;
    EBO ebo;
    
    vao.init();
    vbo.init(vertices, sizeof(vertices));
    ebo.init(indices, sizeof(indices));

    // vertex position attribute
    vao.setAttrib(0, 3, 9 * sizeof(float), (void*)0);
    // vertex color attribute
    vao.setAttrib(1, 4, 9 * sizeof(float), (void*)(3 * sizeof(float)));
    // vertex texture coordinate attribute
    vao.setAttrib(2, 2, 9 * sizeof(float), (void*)(7 * sizeof(float)));

    while(!glfwWindowShouldClose(window))
    {
        glClearColor(0.0f, 0.0f, 0.0f, 1.0f);
        glClear(GL_COLOR_BUFFER_BIT);

        defaultShader.use();
        defaultTexture.bind();
        vao.bind();

        glDrawElements(GL_TRIANGLES, 6, GL_UNSIGNED_INT, 0);

        vao.unbind();

        glfwSwapBuffers(window);
        glfwPollEvents();
    }

    glfwDestroyWindow(window);
    glfwTerminate();

    return 0;
}