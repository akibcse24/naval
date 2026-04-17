@echo off
setlocal enabledelayedexpansion

set CPP=g++
set CPPFLAGS=-std=c++11 -Wall -pthread
set TARGET=naval.exe
set SRCS=main.cpp ship.cpp game.cpp game_render.cpp game_animations.cpp game_ai.cpp game_board.cpp game_turn.cpp

echo Building %TARGET%...
%CPP% %CPPFLAGS% -o %TARGET% %SRCS%

if %ERRORLEVEL% EQU 0 (
    echo Build successful!
) else (
    echo Build failed!
    exit /b 1
)
