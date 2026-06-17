#ifndef ZADKLASAKONSTRUKTOR_H
#define ZADKLASAKONSTRUKTOR_H

#include <iostream>
#include <string>
using namespace std;

class Napoje {
    private:
        string nazwa;
    protected:
        double cena;
        int litraz;
public:
    Napoje(){
        nazwa = "Nieznana";
        cena = 0.0;
        litraz = 0;
        cout << "Konstruktor Domyslny OK\n";
    }
    Napoje(string nazwa, double cena, int litraz)
        : nazwa(nazwa), cena(cena), litraz(litraz)
    {
        cout << "Konstruktor z Parametrami OK\n";
    }
    ~Napoje() {
        cout << "Destrukcja: "
             << nazwa << endl;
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

    void opis() {
        cout << "Nazwa: " << pobierzNazwe() << ", Cena: " << pobierzCene() << ", Litraz: " << pobierzPojemnosc() << endl;
    }

};

#endif // ZADKLASAKONSTRUKTOR_H