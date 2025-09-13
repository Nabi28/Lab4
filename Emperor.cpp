#include "Emperor.h"
#include <iostream>
using namespace std;

Emperor::Emperor(string name, string devilFruit, string haki, string specialAbilities,
    string captainName, string crewName, int bounty, string homeIsland,
    string territory, string rightHandMan, string leftHandMan)
    : Pirate(name, devilFruit, haki, specialAbilities, captainName, crewName, bounty, homeIsland),
    territory(territory), rightHandMan(rightHandMan), leftHandMan(leftHandMan) {
}

void Emperor::expandTerritory() {
    cout << name << " is expanding territory in " << territory << "!" << endl;
}

void Emperor::showInfo() const {
    Pirate::showInfo();
    cout << "Territory: " << territory << endl;
    cout << "Right Hand Man: " << rightHandMan << endl;
    cout << "Left Hand Man: " << leftHandMan << endl;
}
