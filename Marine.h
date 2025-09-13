#pragma once
#ifndef MARINE_H
#define MARINE_H

#include "Person.h"

class Marine : public Person {
private:
    string rank;
    string homeIsland;

public:
    Marine(string name, string devilFruit, string haki, string specialAbilities,
        string rank, string homeIsland);

    void capturePirate(const string& pirateName);
    void showInfo() const;
};

#endif

