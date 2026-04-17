#include "game.h"
#include <iostream>
#include <thread>
#include <chrono>

using namespace std;

void Game::playFireAnim() {
    cout << "\rFiring: ➡➡➡➡➡" << flush;
    this_thread::sleep_for(chrono::milliseconds(300));
    cout << "\rFiring: ➡➡➡ BOOM! 💥" << flush;
    this_thread::sleep_for(chrono::milliseconds(300));
    cout << "\r                        " << endl;
}

void Game::playHitAnim() {
    cout << "\rResult: HIT! 💥 EXPLOSION! 💥" << flush;
    this_thread::sleep_for(chrono::milliseconds(400));
    cout << "\r                              " << endl;
}

void Game::playMissAnim() {
    cout << "\rResult: SPLASH! 🌊🌊🌊" << flush;
    this_thread::sleep_for(chrono::milliseconds(400));
    cout << "\r                      " << endl;
}

void Game::playSinkAnim(string anim) {
    cout << "\r⬇ SINKING: " << anim << " ⬇" << endl;
    this_thread::sleep_for(chrono::milliseconds(1000));
}
