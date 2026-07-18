#pragma once

#include "../../utils.hpp"

class VBO
{
public:

    void init(float vertices[], size_t size);

    unsigned int ID;

    void bind();
    void unbind();
};