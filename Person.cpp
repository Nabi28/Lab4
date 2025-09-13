#include "Person.h"

Person::Person(string name, string devilFruit, string haki, string specialAbilities)
    : name(name), devilFruit(devilFruit), haki(haki), specialAbilities(specialAbilities) {
}

string Person::getName() const { return name; }
string Person::getDevilFruit() const { return devilFruit; }
string Person::getHaki() const { return haki; }
string Person::getSpecialAbilities() const { return specialAbilities; }
