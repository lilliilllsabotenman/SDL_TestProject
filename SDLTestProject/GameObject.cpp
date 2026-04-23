#include "GameObject.h"

GameObject::GameObject() = default;

void GameObject::Update()
{
    Vector2 pos = transform.position;

    const bool* keys = SDL_GetKeyboardState(nullptr);

    if (keys[SDL_SCANCODE_W]) pos.y -= 5;
    if (keys[SDL_SCANCODE_S]) pos.y += 5;
    if (keys[SDL_SCANCODE_A]) pos.x -= 5;
    if (keys[SDL_SCANCODE_D]) pos.x += 5;
}
