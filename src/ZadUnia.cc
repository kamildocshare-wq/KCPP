#include <iostream>
#include <string>

using namespace std;

union Napoj {
    double cena;
    int pojemnosc;
    char kolor;

};

int main() {

    Napoj Monster;
    Monster.cena = 123124;
    cout << "Cena: " << Monster.cena << endl;
    cout << "Pojemnosc (jeszcze nie nadana): " << Monster.pojemnosc << endl;
    cout << "Kolor (jeszcze nie nadany): " << Monster.kolor << endl;
    Monster.pojemnosc = 500;
    cout << "Cena: " << Monster.cena << endl;
    cout << "Pojemnosc: " << Monster.pojemnosc << endl;
    cout << "Kolor (jeszcze nie nadany): " << Monster.kolor << endl;
    Monster.kolor = 'z';
    cout << "Cena: " << Monster.cena << endl;
    cout << "Pojemnosc: " << Monster.pojemnosc << endl;
    cout << "Kolor: " << Monster.kolor << endl;
    //Unia jest super jesli chcemy zeby nasze dane zmienialy sie w nieprzewidziany sposob :)
    //Pamięć alokowana na rzecz Unii jest dzielona między wszystkie jej argumenty i mogą one przez
    //to zostać nadpisane (jak widać na zalaczonym przykladzie).

    return 0;
}