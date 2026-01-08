#pragma once
#include "raylib.h"

class Obstacle {
public:
    Obstacle();
    
    void Reset();
    void Update(float deltaTime);
    void Draw();
    Rectangle GetCollisionRect() const;
    
    bool IsActive() const { return active; }
    
private:
    Vector2 position;
    float speed;
    float width;
    float height;
    bool active;
};
