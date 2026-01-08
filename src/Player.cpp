#include "Player.h"
#include "raylib.h"

Player::Player(float x, float y) {
    position.x = x;
    position.y = y;
    speed = 300.0f;
    width = 32.0f;
    height = 32.0f;
}

void Player::Update(float deltaTime) {
    if (IsKeyDown(KEY_LEFT) || IsKeyDown(KEY_Q) || IsKeyDown(KEY_A)) {
        position.x -= speed * deltaTime;
    }
    if (IsKeyDown(KEY_RIGHT) || IsKeyDown(KEY_D)) {
        position.x += speed * deltaTime;
    }
    
    // empeche de sortir de l'ecran
    if (position.x < 0) {
        position.x = 0;
    }
    if (position.x > 768) {
        position.x = 768;
    }
}

void Player::Draw() {
    DrawRectangle((int)position.x, (int)position.y, (int)width, (int)height, MAGENTA);
}

Rectangle Player::GetCollisionRect() const {
    return Rectangle{ position.x, position.y, width, height };
}
