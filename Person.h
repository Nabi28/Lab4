#pragma once
#ifndef PERSON_H
#define PERSON_H

#include <string>
using namespace std;

class Person {
protected:
    string name;
    string devilFruit;
    string haki;
    string specialAbilities;

public:
    Person(string name, string devilFruit, string haki, string specialAbilities);

    string getName() const;
    string getDevilFruit() const;
    string getHaki() const;
    string getSpecialAbilities() const;
};

#endif
