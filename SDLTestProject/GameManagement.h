#pragma once
#include "Transform.h"
#include <vector>

struct RenderData
{
	public :
		Vector2 position;
		Vector2 Size;
		
		GameObjectData(
			Vector2 pos,
			Vector2 size)
			{
				position = pos;
				Size = size;
			}
			
};

class GameManagement
{
    private :
        std::vector<GameObject> gameObject;

    public : 

        void Init();
        void Update();
        void GetObjectParametor();
};

class GameObject
{
    public :
        Transform transform;    
};