#pragma once

#include "Transform.h"

struct RenderData
{
public:
    Vector2 position;
    Vector2 Size;

    RenderData(const Vector2& pos, const Vector2& size)
        : position(pos), Size(size)
    {
    }
};