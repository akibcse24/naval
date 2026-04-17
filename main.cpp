#include "game.h"
#include <iostream>

#ifdef _WIN32
#include <windows.h>
#endif

int main() {
    // Enable UTF-8 for Emojis on Windows
    #ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
    system("chcp 65001 >nul");
    #endif

    try {
        Game game;
        game.start();
    } catch (const std::exception& e) {
        std::cerr << "Fatal Error: " << e.what() << std::endl;
        return 1;
    }
    return 0;
}
