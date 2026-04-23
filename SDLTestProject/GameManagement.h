#pragma once
#include "Transform.h"
#include "RenderData.h"
#include "GameObject.h"
#include <vector>
#include <memory>

class GameManagement
{
    private :
        std::vector<GameObject> gameObject;
		std::unique_ptr<GameObject> player;

    public :

        void Init();
        void Update();
        RenderData RenderObject();
};
