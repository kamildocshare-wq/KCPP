#include <iostream>
#include <string>
#include "../include/ZadClass.h"
using namespace std;
void Napoje::ustawDane(string nazwa, double cena, int pojemnosc){
    Napoje::zmienNazwe(nazwa);
    Napoje::zmienCene(cena);
    Napoje::zmienPojemnosc(pojemnosc);
}

int main() {
    Napoje Monster;

    Monster.ustawDane("Monster", 5.99, 500);

    Monster.opis();

    cout << "Cena: "<< Monster.pobierzCene() << endl;

    return 0;
}