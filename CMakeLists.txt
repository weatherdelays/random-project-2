cmake_minimum_required(VERSION 3.10.0)
project(lucid2D)

set(CMAKE_CXX_STANDARD 17)

find_package(OpenGL REQUIRED)

add_subdirectory(external/glfw)

add_executable(lucid2D
    src/main.cpp
    src/engine/shader/shader.cpp
    src/engine/texture/texture.cpp

    src/engine/EBO/EBO.cpp
    src/engine/VAO/VAO.cpp
    src/engine/VBO/VBO.cpp
    
    external/glad/src/glad.c
)

target_include_directories(lucid2D PRIVATE
    external/glad/include
    external/stb
)

target_link_libraries(lucid2D PRIVATE OpenGL::GL glfw)