#include "ForeignPassport.h"
#include <iostream>

ForeignPassport::ForeignPassport(string s, string n, string prizv, string im, string pob,
    string dat_nar, string misce_nar, string dat_vyd, string kym, string prop,
    string s_z, string n_z)
    : Passport(s, n, prizv, im, pob, dat_nar, misce_nar, dat_vyd, kym, prop),
    seriya_zar(s_z), nomer_zar(n_z) {
}

void ForeignPassport::addVisa(const Visa& v) {
    visa_list.push_back(v);
}

void ForeignPassport::removeVisa(const string& kraina) {
    for (auto it = visa_list.begin(); it != visa_list.end(); ++it) {
        if (it->getKraina() == kraina) {
            visa_list.erase(it);
            break;
        }
    }
}

void ForeignPassport::showAll() const {
    cout << "\n=== ZAKORDONNIY PASPORT ===" << endl;
    cout << "Seriya (zakordonna): " << seriya_zar << endl;
    cout << "Nomer (zakordonnyy): " << nomer_zar << endl;
    show(); // vyvodymo dani z Passport
    cout << "Spysok viz:" << endl;
    if (visa_list.empty()) {
        cout << "  (viz nemaie)" << endl;
    }
    else {
        for (const Visa& v : visa_list) {
            v.show();
        }
    }
}