#include "SDLSystem.h"

bool SDLSystem::Init()
{
    printf("Init start\n");

	SDL_Init(SDL_INIT_VIDEO);

    printf("SDL_Init OK\n");

    window = SDL_CreateWindow("Game", 800, 600, 0);
    if (!window)
    {
        printf("CreateWindow failed: %s\n", SDL_GetError());
        return false;
    }
    SDL_RaiseWindow(window);
    printf("Window OK\n");

    renderer = SDL_CreateRenderer(window, nullptr);
    if (!renderer)
    {
        printf("Renderer failed: %s\n", SDL_GetError());
        return false;
    }

    printf("Renderer OK\n");

    return true;
}

void SDLSystem::Shutdown()
{
    SDL_DestroyRenderer(renderer);
    SDL_DestroyWindow(window);
    SDL_Quit();
}

bool SDLSystem::PollEvents()
{
    SDL_Event e;
    while (SDL_PollEvent(&e))
    {
        if (e.type == SDL_EVENT_QUIT)
            running = false;
    }
    return running;
}

void SDLSystem::BeginFrame()
{
    SDL_SetRenderDrawColor(renderer, 0, 0, 0, 255);
    SDL_RenderClear(renderer);
}

void SDLSystem::ObjectRender(const RenderData& render)
{
    SDL_SetRenderDrawColor(renderer, 255, 0, 0, 255);

    SDL_FRect rect{
        render.position.x,
        render.position.y,
        render.Size.x,
        render.Size.y
    };

    SDL_RenderFillRect(renderer, &rect);
}

void SDLSystem::EndFrame()
{
    SDL_RenderPresent(renderer);
}