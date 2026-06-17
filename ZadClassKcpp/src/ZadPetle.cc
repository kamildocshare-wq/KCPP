#include <iostream>
#include "../include/ZadPetle.h"
using namespace std;
void petlawhile(int i)
{
    cout << "\n--- WHILE ---" << endl;

    while (i < 10)
    {
        i++;
        cout << "i = " << i << endl;
        if(i==5){
            cout << "Klamalem, ta dziala do 5.";
            break;
        }
    }
    cout << "Ale tyle chyba starczy na 5?";
    return;
}
void petladowhile(int i)
{
    cout << "\n--- DO WHILE ---" << endl;
    do
    {
        cout << "i = " << i++ << endl;
        if(i==8){
            cout << "Juz prawie koniec!" << endl;
            continue;
        }

    } while (i < 10);
    return;
}
void petlafor(int i)
{
    cout << "\n--- FOR ---" << endl;
    for (; i < 10; i++)
    {
        if (i == 4){
            cout << "Ta liczy do 4!" << endl;
            return;
        }
        cout << "i = " << i << endl;
    }
    cout << "To sie nie powinno wypisac...";
    return;
}


void ZadPetle::launch(){
    int i = 0;
    petlawhile(i);
    petladowhile(i);
    petlafor(i);
}
