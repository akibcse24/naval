#ifndef EXCEPTIONS_H
#define EXCEPTIONS_H
#include <exception>
#include <string>

class GameError : public std::exception {
    std::string msg;
public:
    GameError(const std::string& m) : msg(m) {}
    const char* what() const noexcept override {
        return msg.c_str();
    }
};

class InvalidMoveError : public GameError {
public:
    InvalidMoveError() : GameError("Invalid coordinates! (e.g., 3 5)") {}
};

class AlreadyFiredError : public GameError {
public:
    AlreadyFiredError() : GameError("You already fired there!") {}
};
#endif
