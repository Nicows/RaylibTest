#include "Obstacle.h"
#include "raylib.h"

Obstacle::Obstacle() {
    width = 32.0f;
    height = 32.0f;
    speed = 200.0f;
    active = false;
    Reset();
}

void Obstacle::Reset() {
    position.x = (float)GetRandomValue(0, 768);
    position.y = -height;
    active = true;
}

void Obstacle::Update(float deltaTime) {
    if (!active) return;
    
    position.y += speed * deltaTime;
    
    if (position.y > 600) {
        active = false;
    }
}

void Obstacle::Draw() {
    if (!active) return;
    
    DrawRectangle((int)position.x, (int)position.y, (int)width, (int)height, GRAY);
}

Rectangle Obstacle::GetCollisionRect() const {
    if (!active) {
        return Rectangle{ 0, 0, 0, 0 };
    }
    return Rectangle{ position.x, position.y, width, height };
}
