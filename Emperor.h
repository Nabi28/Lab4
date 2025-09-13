#pragma once
#ifndef EMPEROR_H
#define EMPEROR_H

#include "Pirate.h"

class Emperor : public Pirate {
private:
    string territory;
    string rightHandMan;
    string leftHandMan;

public:
    Emperor(string name, string devilFruit, string haki, string specialAbilities,
        string captainName, string crewName, int bounty, string homeIsland,
        string territory, string rightHandMan, string leftHandMan);

    void expandTerritory();
    void showInfo() const;
};

#endif

