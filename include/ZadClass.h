#ifndef ZADCLASS_H
#define ZADCLASS_H

#include <iostream>
#include <string>
using namespace std;

class Napoje {
public:
    int litraz;

    void opis() {
        cout << "Nazwa: " << pobierzNazwe() << ", Cena: " << pobierzCene() << ", Litraz: " << pobierzPojemnosc() << endl;
    }
    void ustawDane(string nazwa, double cena, int pojemnosc);
    inline string pobierzNazwe(){
        return nazwa;
    }
    inline double pobierzCene(){
        return cena;
    }
    inline int pobierzPojemnosc(){
        return litraz;
    }
    void zmienCene(double cena){
        this->cena = cena;
        return;
    }
    void zmienNazwe(string nazwa){
        this->nazwa = nazwa;
        return;
    }
    void zmienPojemnosc(int litraz){
        this->litraz = litraz;
        return;
    }

protected:
    double cena;
private:
    string nazwa;
};

#endif // ZADCLASSEXAMPLE_H