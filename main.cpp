#include "Pirate.h"
#include "Emperor.h"
#include "Marine.h"
#include "Division.h"
#include "Island.h"
#include "Ship.h"
#include <iostream>

using namespace std;

#define BLUE "\033[34m"
#define RESET "\033[0m"

int main() {
    Pirate zoro("Roronoa Zoro", "", "Busoshoku", "Santoryu",
        "Luffy", "Straw Hat Pirates", 1111000000, "Shimotsuki Village");

    Emperor kaido("Kaido", "Uo Uo no Mi", "Haoshoku", "Dragon Form",
        "Kaido", "Beasts Pirates", 4611000000, "Onigashima",
        "Wano", "King", "Queen");

    Marine smoker("Smoker", "Moku Moku no Mi", "Busoshoku", "Smoke Manipulation",
        "Vice Admiral", "Loguetown");

    Division g5("Vergo", "G-5", "New World");

    Island wano("Temperate", "Mountains and rivers", "Unstable", "Samurai", "Closed Country");

    Ship battleship("Cannon batteries", "Combat", "Fast", "Marine Soldiers");

    cout << BLUE<< "=== Pirate ===" << RESET << endl;
    zoro.showInfo();

    cout << BLUE "\n=== Emperor ===" << RESET << endl;
    kaido.showInfo();
    kaido.expandTerritory();

    cout << BLUE << "\n=== Marine ===" << RESET << endl;
    smoker.showInfo();
    smoker.capturePirate("Luffy");

    cout << BLUE << "\n=== Division ===" << RESET << endl;
    g5.showInfo();
    g5.deployTroops();

    cout << BLUE << "\n=== Island ===" << RESET << endl;
    wano.getDescription();

    cout << BLUE << "\n=== Ship ===" << RESET << endl;
    battleship.showInfo();
    battleship.sail();
    battleship.attack();

    return 0;
}
