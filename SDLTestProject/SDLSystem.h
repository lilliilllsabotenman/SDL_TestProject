#pragma once
#include <SDL3/SDL.h>
#include <stdio.h>
#include "RenderData.h"
#include "Transform.h"

class SDLSystem
{
private:
    SDL_Window* window = nullptr;
    SDL_Renderer* renderer = nullptr;
    bool running = true;

public:
    bool Init();
    void Shutdown();

    void BeginFrame();

    void ObjectRender(const RenderData& render);

    void EndFrame();

    bool PollEvents();

    SDL_Renderer* GetRenderer() { return renderer; }
    bool IsRunning() const { return running; }
};