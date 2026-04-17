#ifndef GAME_H
#define GAME_H
#include "ship.h"
#include "grid.h"
#include <vector>
#include <string>

class Game {
    // Grid stores characters: '~' (Water), 'S' (Ship), 'X' (Hit), 'O' (Miss)
    Grid<char> playerBoard;
    Grid<char> enemyBoard;
    std::vector<Ship*> ships; // Composition

    int hits, misses;
    bool playerWon, aiWon;

    // Helper functions
    void placeShipsRandomly(Grid<char>& board);
    void render();
    void playFireAnim();
    void playHitAnim();
    void playMissAnim();
    void playSinkAnim(std::string anim);

    // AI Logic
    void aiTurn();

public:
    Game();
    ~Game();
    void start();
    bool processPlayerTurn(int row, int col);
    bool isGameOver() const { return playerWon || aiWon; }
};
#endif
