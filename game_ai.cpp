#include "game.h"
#include <iostream>
#include <cstdlib>

using namespace std;

void Game::aiTurn() {
    int r, c;
    bool valid;
    do {
        r = rand() % 5;
        c = rand() % 5;
        valid = playerBoard.at(r, c) != 'X' && playerBoard.at(r, c) != 'O';
    } while (!valid);

    char cell = playerBoard.at(r, c);
    if (cell == 'B') {
        playerBoard.at(r, c) = 'X';
        playFireAnim();
        playHitAnim();
        cout << "[AI] Hit your ship at (" << r << "," << c << ")!" << endl;
    } else {
        playerBoard.at(r, c) = 'O';
        playFireAnim();
        playMissAnim();
        cout << "[AI] Missed at (" << r << "," << c << ")." << endl;
    }

    // Check if player lost
    bool anyShipLeft = false;
    for (int i = 0; i < 5; ++i)
        for (int j = 0; j < 5; ++j)
            if (playerBoard.at(i, j) == 'B') anyShipLeft = true;
    if (!anyShipLeft) { aiWon = true; cout << "\n*** YOU LOST! The enemy sank your fleet! ***" << endl; }
}
