#pragma once


struct Vector2
{
public:
    float x;
    float y;

    Vector2() : x(0), y(0) {} 

    Vector2(float x, float y)
        : x(x), y(y) {}
};

class Transform 
{
    public :
        Vector2 position;
        Vector2 size;
        float Rotation;
};
