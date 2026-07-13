#include "glad/glad.h"
#include "GLFW/glfw3.h"

#include <iostream>

// screen size
const int W = 1080;
const int H = 1080;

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

    while(!glfwWindowShouldClose(window))
    {
        glClearColor(0.0f, 0.0f, 0.0f, 1.0f);
        glClear(GL_COLOR_BUFFER_BIT);

        glfwSwapBuffers(window);
        glfwPollEvents();
    }

    glfwDestroyWindow(window);
    glfwTerminate();

    return 0;
}