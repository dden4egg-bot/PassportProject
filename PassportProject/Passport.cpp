#include "Passport.h"
#include <iostream>

Passport::Passport(string s, string n, string prizv, string im, string pob,
    string dat_nar, string misce_nar, string dat_vyd, string kym, string prop)
    : seriya(s), nomer(n), prizvyshche(prizv), imya(im), po_batkovi(pob),
    data_narodzhennya(dat_nar), misce_narodzhennya(misce_nar),
    data_vydachi(dat_vyd), kym_vydanyi(kym), propyska(prop) {
}

void Passport::show() const {
    cout << "=== PASPORT ===" << endl;
    cout << "Seriya: " << seriya << endl;
    cout << "Nomer: " << nomer << endl;
    cout << "Prizvyshche: " << prizvyshche << endl;
    cout << "Imya: " << imya << endl;
    cout << "Po bat'kovi: " << po_batkovi << endl;
    cout << "Data narodzhennya: " << data_narodzhennya << endl;
    cout << "Misce narodzhennya: " << misce_narodzhennya << endl;
    cout << "Data vydachi: " << data_vydachi << endl;
    cout << "Kym vydanyi: " << kym_vydanyi << endl;
    cout << "Propyska: " << propyska << endl;
}