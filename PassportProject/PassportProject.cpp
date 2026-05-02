#include "ForeignPassport.h"
#include <iostream>

int main() {
    // Stvoryuyemo vnutrishniy pasport (ne obov'yazkovo vykorystovuvaty okremo)
    Passport p("AB", "123456", "Petrenko", "Ivan", "Mykolayovych",
        "15.03.1990", "m. Kyiv", "20.04.2010", "RU GUMVS Ukrainy",
        "m. Kyiv, Khreshchatyk 1");
    p.show();

    // Stvoryuyemo zakordonniy pasport
    ForeignPassport fp("XP", "987654", "Petrenko", "Ivan", "Mykolayovych",
        "15.03.1990", "m. Kyiv", "20.04.2010", "RU GUMVS Ukrainy",
        "m. Kyiv, Khreshchatyk 1",
        "PS", "12345678");

    // Dodamo vizi
    fp.addVisa(Visa("Poland", "01.06.2021", "30.06.2021"));
    fp.addVisa(Visa("Germany", "10.07.2022", "10.08.2025"));
    fp.addVisa(Visa("France", "05.05.2023", "05.06.2023"));

    // Vyvedemo vse
    fp.showAll();

    // Vydalyмо visu do Frantsii
    cout << "\n--- Vydalyayemo visu do Frantsii ---" << endl;
    fp.removeVisa("France");
    fp.showAll();

    return 0;
}
