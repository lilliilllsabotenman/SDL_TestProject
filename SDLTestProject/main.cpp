#include "SDLSystem.h"
#include "GameManagement.h"

int main()
{
    SDLSystem sdl;
	GameManagement game;

    if (!sdl.Init())
        return -1;

    while (sdl.IsRunning())
    {
        sdl.PollEvents();

        sdl.BeginFrame();

		game.Update();

        sdl.ObjectRender(game.RenderObject());

        sdl.EndFrame();
    }

    sdl.Shutdown();
}