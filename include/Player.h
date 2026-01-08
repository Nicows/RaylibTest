#pragma once
#include "raylib.h"

class Player {
public:
    Player(float x, float y);
    
    void Update(float deltaTime);
    void Draw();
    Rectangle GetCollisionRect() const;
    
    float GetX() const { return position.x; }
    float GetY() const { return position.y; }
    
private:
    Vector2 position;
    float speed;
    float width;
    float height;
    Texture2D texture;
};
