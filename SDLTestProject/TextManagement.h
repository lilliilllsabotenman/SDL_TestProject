#pragma once

#include <string>
#include <SDL3/SDL.h>
#include <SDL3_ttf/SDL_ttf.h>

class SDLTextRenderer {
private:
    SDL_Renderer* renderer; // 所有しない（外部から借りる）
    TTF_Font* font;         // 所有しない
    SDL_Surface* surface = nullptr;
    SDL_Texture* texture = nullptr;
	std::string lastText = "";  // 最後に描画したテキストを保存

public:
    SDLTextRenderer(SDL_Renderer* r, TTF_Font* f);
	~SDLTextRenderer();

    void DrawText(const std::string& text, float x, float y);
};
