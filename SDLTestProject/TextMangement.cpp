#include "TextManagement.h"

SDLTextRenderer::SDLTextRenderer(SDL_Renderer* r, TTF_Font* f)
    : renderer(r), font(f)
{
}

SDLTextRenderer::~SDLTextRenderer() {
    if (texture) SDL_DestroyTexture(texture);
    if (surface) SDL_DestroySurface(surface);
}

void SDLTextRenderer::DrawText(const std::string& text, float x, float y)
{
    if (!renderer || !font) return;

    SDL_Color color = { 1, 255, 255, 255 };

    if (lastText != text)
    {
        SDL_DestroyTexture(texture);
        SDL_DestroySurface(surface);

        surface = TTF_RenderText_Solid(font, text.c_str(), 0, color);

        if (!surface) {
            SDL_Log("TTF error: %s", SDL_GetError());
            return;
        }

        texture = SDL_CreateTextureFromSurface(renderer, surface);

		lastText = text;
    }

    if (!surface) {
        SDL_Log("TTF error: %s", SDL_GetError());
        return;
    }

    if (!texture) {
        SDL_Log("Texture error: %s", SDL_GetError());
        SDL_DestroySurface(surface);
        return;
    }

    SDL_FRect dst = {
        x,
        y,
        static_cast<float>(surface->w),
        static_cast<float>(surface->h)
    };

    SDL_RenderTexture(renderer, texture, nullptr, &dst);
}


//class TextRenderingData
//{
//    public:
//        SDL_Surface* surface = nullptr;
//        SDL_Texture* texture = nullptr;
//
//};


