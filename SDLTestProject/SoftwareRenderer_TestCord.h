#pragma once
#include <cstdint>

struct Vec2 {
    float x, y;
};

class SoftwareRenderer {
private:
    int width;
    int height;
    uint32_t* framebuffer;

public:
    SoftwareRenderer(int w, int h);
    ~SoftwareRenderer();

    void Clear(uint32_t color);
    void DrawTriangle(const Vec2& v0, const Vec2& v1, const Vec2& v2, uint32_t color);

    uint32_t* GetBuffer(); // ← SDLに渡すためだけ

private:
    void PutPixel(int x, int y, uint32_t color);
    float EdgeFunction(const Vec2& a, const Vec2& b, const Vec2& c) const;
};