#pragma once

#include <SDL3/SDL.h>

class Time {

    private:
    	Uint64 lastCounter = 0;
        Uint64 frequency = 0;
        float deltaTime = 0.0f;
    
    public:
		void Init()
		{
			frequency = SDL_GetPerformanceFrequency();
			lastCounter = SDL_GetPerformanceCounter();
		}

		void Update()
		{
			Uint64 current = SDL_GetPerformanceCounter();
			deltaTime = static_cast<float>(current - lastCounter) / frequency;
			lastCounter = current;
		}

		float GetDeltaTime() const
		{
			return deltaTime;
		}
}; 