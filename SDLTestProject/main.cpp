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

        // ゲーム処理（SDL触らない）
        
        sdl.EndFrame();
    }

    sdl.Shutdown();
}