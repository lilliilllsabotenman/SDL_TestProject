#pragma once


struct Vector2
{
    public :
        float x;
        float y;

    Vector2(float x, float y)
    {
        this->x = x;
        this->y = y;
    }

    Vector2 operator+(const Vector2& other) const
    {
        return { x + other.x, y + other.y };
    }

    Vector2 operator*(float s) const
    {
        return { x * s, y * s };
    }
};

class TransForm 
{
    public :
        Vector2 position;
        Vector2 Size;
        float Rotation;
};
