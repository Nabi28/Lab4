#pragma once
#ifndef PIRATE_H
#define PIRATE_H

#include "Person.h"
#include <string>
using namespace std;

class Pirate : public Person {
private:
    string captainName;
    string crewName;
    int bounty;
    string homeIsland;

public:
    Pirate(string name, string devilFruit, string haki, string specialAbilities,
        string captainName, string crewName, int bounty, string homeIsland);

    int getBounty() const;
    void showInfo() const;
};

#endif
