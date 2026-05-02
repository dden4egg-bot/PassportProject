#ifndef VISA_H
#define VISA_H

#include <string>

using namespace std;

class Visa {
private:
    string kraina;
    string data_vidkryttya;
    string data_zakryttya;

public:
    Visa(string k, string vid, string zak);
    void show() const;
    string getKraina() const;
};

#endif
