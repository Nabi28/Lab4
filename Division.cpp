#include "Division.h"
#include <iostream>
using namespace std;

Division::Division(string admiralName, string divisionName, string homeIsland)
    : admiralName(admiralName), divisionName(divisionName), homeIsland(homeIsland) {
}

void Division::deployTroops() {
    cout << "Division " << divisionName << " led by Admiral " << admiralName << " is deploying troops!" << endl;
}

void Division::showInfo() const {
    cout << "Division: " << divisionName << endl;
    cout << "Admiral: " << admiralName << endl;
    cout << "Home Island: " << homeIsland << endl;
}
