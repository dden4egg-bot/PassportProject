#include "Visa.h"
#include <iostream>

Visa::Visa(string k, string vid, string zak)
    : kraina(k), data_vidkryttya(vid), data_zakryttya(zak) {
}

void Visa::show() const {
    cout << "  Kraina: " << kraina << ", vid " << data_vidkryttya << " do " << data_zakryttya << endl;
}

string Visa::getKraina() const {
    return kraina;
}