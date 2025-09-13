#include "Pirate.h"
#include <iostream>
using namespace std;

Pirate::Pirate(string name, string devilFruit, string haki, string specialAbilities,
    string captainName, string crewName, int bounty, string homeIsland)
    : Person(name, devilFruit, haki, specialAbilities),
    captainName(captainName), crewName(crewName), bounty(bounty), homeIsland(homeIsland) {
}

int Pirate::getBounty() const { return bounty; }

void Pirate::showInfo() const {
    cout << "Pirate: " << name << endl;
    cout << "Captain: " << captainName << endl;
    cout << "Crew: " << crewName << endl;
    cout << "Home Island: " << homeIsland << endl;
    cout << "Bounty: " << bounty << " berries" << endl;
    cout << "Devil Fruit: " << devilFruit << endl;
    cout << "Haki: " << haki << endl;
    cout << "Special Abilities: " << specialAbilities << endl;
}
