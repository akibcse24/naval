#include "game.h"
#include <cstdlib>

void Game::placeShipsRandomly(Grid<char>& board) {
    for (Ship* ship : ships) {
        bool placed = false;
        while (!placed) {
            int r = rand() % 5;
            int c = rand() % 5;
            bool canPlace = true;
            // Simple check for boundaries and overlap (horizontal only)
            if (c + ship->getLength() > 5) continue;
            for (int k = 0; k < ship->getLength(); ++k) {
                if (board.at(r, c + k) == 'B') { canPlace = false; break; }
            }
            if (canPlace) {
                for (int k = 0; k < ship->getLength(); ++k)
                    board.at(r, c + k) = 'B';
                placed = true;
            }
        }
    }
}
