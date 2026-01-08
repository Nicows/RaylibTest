#pragma once
#include <string>

class ScoreManager {
public:
    ScoreManager();
    
    int LoadHighScore();
    void SaveHighScore(int score);
    
private:
    std::string filename;
};
