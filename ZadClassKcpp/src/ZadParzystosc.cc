#include <iostream>
#include "../include/ZadParzystosc.h"

using namespace std;

bool parzystoscBit(int x)
{
    //x & 1 sprawdza ostatni bit liczby x czy jest 1 czy 0
    //jeśli jest 1 to jest to liczba nieparzysta, jeśli 0 to parzysta.
    return (x & 1) == 0;
}

bool parzystoscMod(int x)
{
    return x % 2 == 0;
}

bool parzystoscOpWar(int x)
{
    int a = x%2;
    return (a == 0) ? true : false;
}

void ZadParzystosc::launch()
{
    int liczba;

    cout << "Podaj liczbe: ";
    cin >> liczba;

    if (parzystoscBit(liczba))
        cout << "Parzysta (Bit)" << endl;
    else
        cout << "Nieparzysta (Bit)" << endl;

    if (parzystoscMod(liczba))
        cout << "Parzysta (Mod)" << endl;
    else
        cout << "Nieparzysta (Mod)" << endl;

    cout << (parzystoscOpWar(liczba) ? "Parzysta (OpWar)" : "Nieparzysta (OpWar)")<< endl;

}

