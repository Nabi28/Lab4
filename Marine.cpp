#include "Marine.h"
#include <iostream>
using namespace std;

Marine::Marine(string name, string devilFruit, string haki, string specialAbilities,
    string rank, string homeIsland)
    : Person(name, devilFruit, haki, specialAbilities),
    rank(rank), homeIsland(homeIsland) {
}

void Marine::capturePirate(const string& pirateName) {
    cout << name << " (" << rank << ") is capturing pirate " << pirateName << "!" << endl;
}

void Marine::showInfo() const {
    cout << "Marine: " << name << endl;
    cout << "Rank: " << rank << endl;
    cout << "Home Island: " << homeIsland << endl;
}
