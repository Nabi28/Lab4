#include "Ship.h"
#include <iostream>
using namespace std;

Ship::Ship(string heavyWeapons, string mainFunction, string navigationSpeed, string crew)
    : heavyWeapons(heavyWeapons), mainFunction(mainFunction), navigationSpeed(navigationSpeed), crew(crew) {
}

void Ship::sail() const {
    cout << "The ship is sailing at speed: " << navigationSpeed << endl;
}

void Ship::attack() const {
    cout << "The ship is attacking with: " << heavyWeapons << endl;
}

void Ship::showInfo() const {
    cout << "Ship crew: " << crew << endl;
    cout << "Weapons: " << heavyWeapons << endl;
    cout << "Main Function: " << mainFunction << endl;
    cout << "Navigation Speed: " << navigationSpeed << endl;
}
