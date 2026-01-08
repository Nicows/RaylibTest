#include "raylib-cpp.hpp"
#include "Player.h"
#include "Obstacle.h"
#include "ScoreManager.h"
#include <vector>
#include <string>

enum GameState {
    MENU,
    PLAYING,
    GAMEOVER
};

int main() {
    const int screenWidth = 800;
    const int screenHeight = 600;
    
    raylib::Window window(screenWidth, screenHeight, "Dodge Game");
    SetTargetFPS(60);

    Player player(screenWidth / 2 - 16, screenHeight - 80);
    std::vector<Obstacle> obstacles(5);
    
    ScoreManager scoreManager;
    int highScore = scoreManager.LoadHighScore();
    int currentScore = 0;
    float gameTime = 0.0f;
    
    float spawnTimer = 0.0f;
    float spawnInterval = 1.5f;
    int nextObstacleIndex = 0;
    
    GameState gameState = MENU;

    while (!window.ShouldClose()) {
        float deltaTime = GetFrameTime();
        
        switch (gameState) {
            case MENU:
                if (IsKeyPressed(KEY_SPACE)) {
                    gameState = PLAYING;
                    currentScore = 0;
                    gameTime = 0.0f;
                    spawnTimer = 0.0f;
                    nextObstacleIndex = 0;
                    for (int i = 0; i < obstacles.size(); i++) {
                        obstacles[i] = Obstacle();
                    }
                }
                break;
                
            case PLAYING:
                gameTime += deltaTime;
                currentScore = (int)gameTime;
                
                player.Update(deltaTime);
                
                spawnTimer += deltaTime;
                if (spawnTimer >= spawnInterval) {
                    spawnTimer = 0.0f;
                    obstacles[nextObstacleIndex].Reset();
                    // boucle autour pour reutiliser les obstacles
                    nextObstacleIndex = (nextObstacleIndex + 1) % obstacles.size();
                }
                
                for (int i = 0; i < obstacles.size(); i++) {
                    if (obstacles[i].IsActive()) {
                        obstacles[i].Update(deltaTime);
                        
                        if (CheckCollisionRecs(player.GetCollisionRect(), obstacles[i].GetCollisionRect())) {
                            gameState = GAMEOVER;
                            
                            if (currentScore > highScore) {
                                highScore = currentScore;
                                scoreManager.SaveHighScore(highScore);
                            }
                        }
                    }
                }
                break;
                
            case GAMEOVER:
                if (IsKeyPressed(KEY_R)) {
                    gameState = MENU;
                }
                break;
        }

        BeginDrawing();
        ClearBackground(SKYBLUE);
        
        if (gameState == MENU) {
            DrawText("DODGE GAME", 270, 200, 40, BLACK);
            DrawText("Evite les rochers qui tombent !", 210, 280, 20, DARKGRAY);
            DrawText("Fleches ou Q/D (QWERTY) ou A/D (AZERTY)", 160, 320, 20, DARKGRAY);
            DrawText("Appuie sur ESPACE pour commencer", 190, 400, 20, GREEN);
            
            std::string highScoreText = "High Score: " + std::to_string(highScore);
            DrawText(highScoreText.c_str(), 310, 500, 25, ORANGE);
        }
        else if (gameState == PLAYING) {
            player.Draw();
            for (int i = 0; i < obstacles.size(); i++) {
                obstacles[i].Draw();
            }
            
            std::string scoreText = "Score: " + std::to_string(currentScore);
            DrawText(scoreText.c_str(), 10, 10, 25, BLACK);
            std::string highScoreText = "High Score: " + std::to_string(highScore);
            DrawText(highScoreText.c_str(), 10, 40, 20, DARKGRAY);
        }
        else if (gameState == GAMEOVER) {
            DrawText("GAME OVER", 280, 200, 40, RED);
            
            std::string scoreText = "Ton score: " + std::to_string(currentScore);
            DrawText(scoreText.c_str(), 310, 280, 25, BLACK);
            std::string bestText = "Meilleur score: " + std::to_string(highScore);
            DrawText(bestText.c_str(), 280, 320, 25, ORANGE);
            
            DrawText("Appuie sur R pour rejouer", 240, 400, 20, GREEN);
        }
        
        EndDrawing();
    }

    return 0;
}
