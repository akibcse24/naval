#ifndef SHIP_H
#define SHIP_H
#include <string>

// Base class for all ships (Inheritance)
class Ship {
protected:
    std::string name;
    int length;
    bool isSunk;

public:
    Ship(std::string n, int l) : name(n), length(l), isSunk(false) {}
    virtual ~Ship() {}

    int getLength() const { return length; }
    std::string getName() const { return name; }
    bool getSunk() const { return isSunk; }
    void setSunk(bool s) { isSunk = s; }

    // Pure virtual function (Polymorphism)
    virtual char getIcon() = 0;
    virtual std::string getSunkAnim() = 0;

    // Operator Overloading: == comparison
    bool operator==(const Ship& other) const {
        return this->name == other.name && this->length == other.length;
    }
};

// Derived class: Cruiser
class Cruiser : public Ship {
public:
    Cruiser() : Ship("Cruiser", 3) {}
    char getIcon() override { return 'C'; }
    std::string getSunkAnim() override;
};

// Derived class: Destroyer
class Destroyer : public Ship {
public:
    Destroyer() : Ship("Destroyer", 2) {}
    char getIcon() override { return 'D'; }
    std::string getSunkAnim() override;
};
#endif
