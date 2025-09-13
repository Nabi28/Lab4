#pragma once
#ifndef DIVISION_H
#define DIVISION_H

#include <string>
using namespace std;

class Division {
private:
    string admiralName;
    string divisionName;
    string homeIsland;

public:
    Division(string admiralName, string divisionName, string homeIsland);

    void deployTroops();
    void showInfo() const;
};

#endif

