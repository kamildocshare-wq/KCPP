#include <iostream> 
#include "include/ZadKcpp.h"
#include "include/ZadArytmetykaWskaznikowSuma.h"
#include "include/ZadMetodyAbstrakcyjne.h"
#include "include/ZadOperatoryPrzypisania.h"
#include "include/ZadParzystosc.h"
#include "include/ZadPetle.h"
#include "include/ZadSilnia.h"
#include "include/ZadStudent.h"
#include "include/ZadTabelaFormat.h"
#include "include/ZadTemperaturaFormat.h"
#include "include/ZadPrzeciazeniePole.h"
using namespace std;

int main(){
    int wybor;

    do
    {
        cout << "--------- WYBOR ZADAN -----------" << endl;
        cout << "1. Zadanie 5.6 Klasy abstrakcyjne - figury " << endl;
        cout << "2. Zadanie 4.12 - Obliczanie Silni" << endl;
        cout << "3. Zadanie 4.11 Rejestr Studentow" << endl;
        cout << "4. Zadanie 4.9 Pętle While, Do-While, For" << endl; 
        cout << "5. Zadanie 4.7 Parzystość" << endl;
        cout << "6. Zadanie 4.5 Konwersja Temperatur" << endl;      
        cout << "7. Zadanie 4.4 Tabelka - Formatowanie" << endl;
        cout << "8. Zadanie 3.12 Operatory Arytmetyczne i Przypisania" << endl;
        cout << "9. Zadanie 3.2 Arytmetyka Wskaznikow - Suma" << endl;
        cout << "10. Zadanie 2.2 Przeciazenie Funkcji - Pole" << endl;

        cout << "\n0. Wyjscie\n";
        cout << "Wybor (1-10): ";
        cin >> wybor;

        if(wybor >= 1 && wybor <= 10)
        {
            switch(wybor){
                case 1:{
                    ZadMetodyAbstrakcyjne z1;
                    z1.launch();
                    break;
                }
                case 2:
                    {
                    ZadSilnia z2;
                    z2.launch();
                    break;
                }
                case 3:
                    {
                    ZadStudent z3;
                    z3.launch();
                    break;
                }
                case 4:
                    {
                    ZadPetle z4;
                    z4.launch();
                    break;
                }
                case 5:{
                    ZadParzystosc z5;
                    z5.launch();
                    break;
                }
                case 6:
                    {
                    ZadTemperaturaFormat z6;
                    z6.launch();
                    break;
                }
                case 7:
                    {
                    ZadTabelaFormat z7;
                    z7.launch();
                    break;
                }
                case 8:
                    {
                    ZadOperatoryPrzypisania z8;
                    z8.launch();
                    break;
                }
                case 9:
                    {
                    ZadArytmetykaWskaznikowSuma z9;
                    z9.launch();
                    break;
                }
                case 10:
                    {
                    ZadPrzeciazeniePole z10;
                    z10.launch();
                    break;
                }
                default: break;
            }
        }

    } while(wybor != 0);
    return 0;
}