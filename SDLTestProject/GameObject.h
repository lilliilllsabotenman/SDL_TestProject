#pragma once
#include "Transform.h"
#include "SDLSystem.h"

class GameObject
{
public:
    GameObject();
    Transform transform{ Vector2(0.0f, 0.0f), Vector2(50.0f, 50.0f), 0.0f };
    
    void Update();
};
