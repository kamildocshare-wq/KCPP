#include <iostream>
#include <string>

using namespace std;

struct Napoje {

    string nazwa;
    double cena;
    int litraz;

    // konstruktor domyślny
    Napoje(){
        nazwa = "Nieznana";
        cena = 0.0;
        litraz = 0;
        cout << "Konstruktor Domyslny OK\n";
    }

    // konstruktor z argumentami
    Napoje(string nazwa, double cena, int litraz)
        : nazwa(nazwa), cena(cena), litraz(litraz)
    {
        cout << "Konstruktor z Parametrami OK\n";
    }

    // destruktor
    ~Napoje() {
        cout << "Destrukcja: "
             << nazwa << endl;
    }

    void opis() {
        cout << "Nazwa: " << this->nazwa << ", Cena: " << this->cena << ", Litraz: " << this->litraz << endl;
    }

};

int main() {

    Napoje Monster;
    Napoje Monster2("Ultra Paradise", 5.99, 500);

    Monster.opis();
    Monster2.opis();

    return 0;
}