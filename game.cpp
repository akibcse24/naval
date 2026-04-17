#include "game.h"
#include "exceptions.h"
#include <iostream>
#include <cstdlib>
#include <ctime>
#include <cctype>
#include <typeinfo>

using namespace std;

Game::Game() : playerBoard(5, 5), enemyBoard(5, 5), hits(0), misses(0), playerWon(false), aiWon(false) {
    playerBoard.fill(' ');
    enemyBoard.fill(' ');
    ships.push_back(new Cruiser());
    ships.push_back(new Cruiser());
    ships.push_back(new Destroyer());
    srand(time(0));
    placeShipsRandomly(playerBoard);
    placeShipsRandomly(enemyBoard);
    
    // Runtime Type Identification (RTTI): Demonstrating typeid and dynamic_cast
    cout << "\n[Game Init] Ship Types: ";
    for (Ship* s : ships) {
        if (dynamic_cast<Cruiser*>(s)) {
            cout << "Cruiser ";
        } else if (dynamic_cast<Destroyer*>(s)) {
            cout << "Destroyer ";
        }
    }
    cout << "(" << ships.size() << " ships total)\n";
}

Game::~Game() {
    for (Ship* s : ships) delete s;
}


void Game::start() {
    cout << "\n⚓════ NAVAL GAME  ════⚓" << endl;
    cout << "Commands: Enter row and col like '3 5' (0-4 each)." << endl;
    cout << "  ⛵ = Your ship | 💥 = Hit | • = Miss | 🌊 = Water | ❓ = Unknown" << endl;
    while (!isGameOver()) {
        render();
        cout << "\nYour Turn > ";
        string input;
        if (!(cin >> input)) break; // Exit on EOF

        try {
            int r = 0, c = 0;

            // Support formats: "35", "3 5" (next cin call), "A5" (letter=row)
            if (input.length() >= 2) {
                if (isdigit(input[0])) {
                    r = input[0] - '0';
                    c = input[1] - '0';
                } else if (isalpha(input[0])) {
                    r = toupper(input[0]) - 'A';
                    if (isdigit(input[1]))
                        c = input[1] - '0';
                    else
                        throw InvalidMoveError();
                } else {
                    throw InvalidMoveError();
                }
            } else if (input.length() == 1 && isdigit(input[0])) {
                // Read second number
                cin >> c;
                r = input[0] - '0';
            } else {
                throw InvalidMoveError();
            }

            if (processPlayerTurn(r, c) && !isGameOver()) {
                aiTurn();
            }
        } catch (const exception& e) {
            cout << "Error: " << e.what() << endl;
        }
    }
    render();
    cout << "\nPress Enter to exit the game..." << endl;
    cin.ignore();
    cin.get();
}
