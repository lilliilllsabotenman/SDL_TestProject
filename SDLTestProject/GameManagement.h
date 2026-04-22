#pragma once
#include "Transform.h"
#include <vector>

class GameManagement
{
    private :
        std::vector<GameObject> gameObject;

    public : 

        void Init();
        void Update();
}

class GameObject
{
    public :
        Transform transform;    
}