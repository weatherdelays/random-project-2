#include "VAO.hpp"

void VAO::init()
{
    glGenVertexArrays(1, &ID);
    glBindVertexArray(ID);
}

void VAO::bind() { glBindVertexArray(ID); }

void VAO::unbind() { glBindVertexArray(0); }

void VAO::setAttrib(int index, int size, GLsizei stride, const void* offset)
{
    /*
    
        index is the layout position in the shader                                                          ex. layout (location = x) in vec3 aPos;
        size is the amount of data points for that specific attribute                                       ex. color would be 4 for RGBA
        stride is the total amount of data points for the vertex multiplied by the size of the data type    ex. x * sizeof(float)
        offset is the distance between the current attribute and the start of the array                     ex. (void*)(x * sizeof(float))

    */

    glVertexAttribPointer(index, size, GL_FLOAT, GL_FALSE, stride, offset);
    glEnableVertexAttribArray(index);
}