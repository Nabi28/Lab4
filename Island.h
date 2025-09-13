#pragma once
#ifndef ISLAND_H
#define ISLAND_H

#include <string>
using namespace std;

class Island {
private:
    string climate;
    string geography;
    string magnetism;
    string inhabitants;
    string historicalImportance;

public:
    Island(string climate, string geography, string magnetism, string inhabitants, string historicalImportance);

    void getDescription() const;
};

#endif

