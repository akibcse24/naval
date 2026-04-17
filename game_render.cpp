#include "game.h"
#include <iostream>

using namespace std;

void Game::render() {
    cout << "\n╔═════════════════ YOUR FLEET ═════════════════╗     ╔═════════════════ ENEMY WATERS ═════════════════╗" << endl;
    cout <<   "║    0      1     2     3      4               ║     ║    0      1     2     3      4                 ║" << endl;
    cout <<   "╠══════════════════════════════════════════════╣     ╠════════════════════════════════════════════════╣" << endl;

    for (int r = 0; r < 5; ++r) {
        cout << "║ " << r << "    ";
        for (int c = 0; c < 5; ++c) {
            char cell = playerBoard.at(r, c);
            if (cell == 'B') cout << "🚤    ";
            else if (cell == 'X') cout << "💥    ";
            else if (cell == 'O') cout << "•     ";
            else cout << "🌊    ";
        }
        cout << "          ║     ║ " << r << "    ";
        for (int c = 0; c < 5; ++c) {
            char cell = enemyBoard.at(r, c);
            if (cell == 'X') cout << "💥    ";
            else if (cell == 'O') cout << "•     ";
            else cout << "❓    ";
        }
        cout << "            ║" << endl;
    }
    cout << "╚══════════════════════════════════════════════╝     ╚════════════════════════════════════════════════╝" << endl;
    cout << "Status: Hits: " << hits << " | Misses: " << misses << endl;
}
