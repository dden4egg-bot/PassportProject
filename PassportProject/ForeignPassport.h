#ifndef FOREIGNPASSPORT_H
#define FOREIGNPASSPORT_H

#include "Passport.h"
#include "Visa.h"
#include <vector>

using namespace std;

class ForeignPassport : public Passport {
private:
    string seriya_zar;
    string nomer_zar;
    vector<Visa> visa_list;   // agregatsiya

public:
    ForeignPassport(string s, string n, string prizv, string im, string pob,
        string dat_nar, string misce_nar, string dat_vyd, string kym, string prop,
        string s_z, string n_z);
    void addVisa(const Visa& v);
    void removeVisa(const string& kraina);
    void showAll() const;   // pokazuie vsi dani (vnutrishniy + zakordonniy + vizi)
};

#endif
