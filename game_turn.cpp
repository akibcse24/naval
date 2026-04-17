#include "game.h"
#include "exceptions.h"
#include <iostream>

using namespace std;

bool Game::processPlayerTurn(int r, int c) {
    if (r < 0 || r >= 5 || c < 0 || c >= 5)
        throw InvalidMoveError();
    if (enemyBoard.at(r, c) == 'X' || enemyBoard.at(r, c) == 'O')
        throw AlreadyFiredError();

    playFireAnim();
    char cell = enemyBoard.at(r, c);

    if (cell == 'B') {
        enemyBoard.at(r, c) = 'X';
        playHitAnim();
        hits++;
        cout << ">> Hit! Enemy ship damaged at (" << r << "," << c << ")." << endl;
    } else {
        enemyBoard.at(r, c) = 'O';
        playMissAnim();
        misses++;
        cout << ">> Miss! Just water at (" << r << "," << c << ")." << endl;
    }

    bool anyEnemyLeft = false;
    for (int i = 0; i < 5; ++i)
        for (int j = 0; j < 5; ++j)
            if (enemyBoard.at(i, j) == 'B') anyEnemyLeft = true;

    if (!anyEnemyLeft) {
        playerWon = true;
        cout << "\n*** VICTORY! You sank the enemy fleet! ***" << endl;
        return false;
    }
    return true;
}
