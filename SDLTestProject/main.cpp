#include "SDLSystem.h"

int main()
{
    SDLSystem sdl;

    if (!sdl.Init())
        return -1;

    while (sdl.IsRunning())
    {
        sdl.PollEvents();

        sdl.BeginFrame();

        sdl.ObjectRender();

        sdl.EndFrame();
    }

    sdl.Shutdown();
}