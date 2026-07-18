#pragma once

#include "../../utils.hpp"

class EBO
{
public:
    
    void init(unsigned int indices[], size_t size);

    unsigned int ID;

    void bind();
    void unbind();
};