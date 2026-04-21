#include "SoftwareRenderer_TestCord.h"
#include <algorithm>

SoftwareRenderer::SoftwareRenderer(int w, int h)
    : width(w), height(h)
{
    framebuffer = new uint32_t[width * height];
}

SoftwareRenderer::~SoftwareRenderer() {
    delete[] framebuffer;
}

uint32_t* SoftwareRenderer::GetBuffer() {
    return framebuffer;
}

void SoftwareRenderer::Clear(uint32_t color) {
    for (int i = 0; i < width * height; i++) {
        framebuffer[i] = color;
    }
}

void SoftwareRenderer::PutPixel(int x, int y, uint32_t color) {
    if (x < 0 || x >= width || y < 0 || y >= height) return;
    framebuffer[y * width + x] = color;
}

float SoftwareRenderer::EdgeFunction(const Vec2& a, const Vec2& b, const Vec2& c) const {
    return (c.x - a.x) * (b.y - a.y) - (c.y - a.y) * (b.x - a.x);
}

void SoftwareRenderer::DrawTriangle(const Vec2& v0, const Vec2& v1, const Vec2& v2, uint32_t color) {

    int minX = (int)std::min({ v0.x, v1.x, v2.x });
    int maxX = (int)std::max({ v0.x, v1.x, v2.x });
    int minY = (int)std::min({ v0.y, v1.y, v2.y });
    int maxY = (int)std::max({ v0.y, v1.y, v2.y });

    for (int y = minY; y <= maxY; y++) {
        for (int x = minX; x <= maxX; x++) {

            Vec2 p = { (float)x + 0.5f, (float)y + 0.5f };

            float w0 = EdgeFunction(v1, v2, p);
            float w1 = EdgeFunction(v2, v0, p);
            float w2 = EdgeFunction(v0, v1, p);

            if (w0 >= 0 && w1 >= 0 && w2 >= 0) {
                PutPixel(x, y, color);
            }
        }
    }
}