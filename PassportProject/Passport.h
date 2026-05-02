#ifndef PASSPORT_H
#define PASSPORT_H

#include <string>

using namespace std;

class Passport {
protected:
    string seriya;
    string nomer;
    string prizvyshche;
    string imya;
    string po_batkovi;
    string data_narodzhennya;
    string misce_narodzhennya;
    string data_vydachi;
    string kym_vydanyi;
    string propyska;

public:
    Passport(string s, string n, string prizv, string im, string pob,
        string dat_nar, string misce_nar, string dat_vyd, string kym, string prop);
    virtual ~Passport() {} // virtual destructor for proper inheritance

    virtual void show() const;
    // getters if needed (optional)
    string getSeriya() const { return seriya; }
    string getNomer() const { return nomer; }
    string getPrizvyshche() const { return prizvyshche; }
    string getImya() const { return imya; }
    string getPoBatkovi() const { return po_batkovi; }
    string getDataNarodzhennya() const { return data_narodzhennya; }
    string getMisceNarodzhennya() const { return misce_narodzhennya; }
    string getDataVydachi() const { return data_vydachi; }
    string getKymVydanyi() const { return kym_vydanyi; }
    string getPropyska() const { return propyska; }
};

#endif
