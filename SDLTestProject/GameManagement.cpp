#include "GameManagement.h"

void GameManagement::Init()
{
    player = std::make_unique<GameObject>();
}

void GameManagement::Update()
{
	player->Update();
}

RenderData GameManagement::RenderObject()
{
    return RenderData(player->transform.position, player->transform.size);
}
