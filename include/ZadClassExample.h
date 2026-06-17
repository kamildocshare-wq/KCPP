#ifndef ZADCLASSEXAMPLE_H
#define ZADCLASSEXAMPLE_H

#include <iostream>
#include <string>
using namespace std;

class Napoje {
public:

    string Napoj;
    double cena;
    double litraz;

    void opis() {
        cout << "Nazwa: " << Napoj << ", Cena: " << cena << ", Litraz: " << litraz << endl;
    }
};

#endif // ZADCLASSEXAMPLE_H