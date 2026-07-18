#pragma once

#include "../../utils.hpp"

class VAO
{
public:

    void init();

    unsigned int ID;

    void bind();
    void unbind();

    void setAttrib(int index, int size, GLsizei stride, const void* offset);
};