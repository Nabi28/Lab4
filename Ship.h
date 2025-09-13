#pragma once
#ifndef SHIP_H
#define SHIP_H

#include <string>
using namespace std;

class Ship {
private:
    string heavyWeapons;
    string mainFunction;
    string navigationSpeed;
    string crew;

public:
    Ship(string heavyWeapons, string mainFunction, string navigationSpeed, string crew);

    void sail() const;
    void attack() const;
    void showInfo() const;
};

#endif
