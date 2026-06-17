#include <iostream>
#include "../include/ZadSilnia.h"
using namespace std;

void ZadSilnia::launch()
{
    int liczba;
    long long silnia = 1; // long long, aby uniknąć przepełnienia

    cout << "Podaj liczbe do obliczenia silni: ";
    cin >> liczba;
    if (liczba >= 0)
    {
        if (liczba == 0)
        {
            cout << "Silnia z " << liczba << " wynosi: " << silnia << endl;
        }
        else
        {

            for (int i = 1; i <= liczba; i++)
            {
                silnia *= i;
            }
            cout << "Silnia z " << liczba << " wynosi: " << silnia << endl;
        }
    }
    else
    {
        cout << "Silnia wg. definicji przyjętej dla tego programu istnieje tylko dla liczb nieujemnych."<<endl;
    }
}
