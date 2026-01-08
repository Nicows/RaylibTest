#include "ScoreManager.h"
#include <fstream>

ScoreManager::ScoreManager() {
    filename = "highscore.txt";
}

int ScoreManager::LoadHighScore() {
    std::ifstream file(filename);
    if (!file.is_open()) {
        return 0;
    }
    
    int score = 0;
    file >> score;
    file.close();
    
    return score;
}

void ScoreManager::SaveHighScore(int score) {
    std::ofstream file(filename);
    if (file.is_open()) {
        file << score;
        file.close();
    }
}
