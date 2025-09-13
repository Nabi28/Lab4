#include "Island.h"
#include <iostream>
using namespace std;

Island::Island(string climate, string geography, string magnetism, string inhabitants, string historicalImportance)
    : climate(climate), geography(geography), magnetism(magnetism), inhabitants(inhabitants), historicalImportance(historicalImportance) {
}

void Island::getDescription() const {
    cout << "Island with climate: " << climate << ", geography: " << geography << endl;
    cout << "Magnetism: " << magnetism << ", Inhabitants: " << inhabitants << endl;
    cout << "Historical Importance: " << historicalImportance << endl;
}
