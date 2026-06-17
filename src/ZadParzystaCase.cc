#include <iostream>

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

int main()
{
    int liczba;
    int CaseFlag;

    cout << "Podaj liczbe: ";
    cin >> liczba;
    cout << "Wybierz sposób sprawdzenia: " << endl << "1. Bitowo" << endl << "2. Modulo" << endl << "3. Operatorem Warunkowym " << endl;
    cin >> CaseFlag;

    switch (CaseFlag)
    {
    case 1:
        cout << (parzystoscBit(liczba) ? "Parzysta (Bit)" : "Nieparzysta (Bit)")<< endl;
        break;
    case 2:
        cout << (parzystoscMod(liczba) ? "Parzysta (Mod)" : "Nieparzysta (Mod)")<< endl;
        break;
    case 3:
        cout << (parzystoscOpWar(liczba) ? "Parzysta (OpWar)" : "Nieparzysta (OpWar)")<< endl;
        break;
    
    default:
        cout << "Wybrano opcję spoza listy.";
        break;
    }
    return 0;
}