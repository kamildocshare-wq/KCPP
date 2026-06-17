#include <iostream>
#include "../include/ZadKlasaAbstrakcyjna.h"
#include "../include/ZadMetodyAbstrakcyjne.h"
using namespace std;

void ZadMetodyAbstrakcyjne::launch(){
    int ksztalt;
    int a, b, c, h;
    cout << "Wybierz kształt: " << endl;
    cout << "1. Kwadrat " << endl;
    cout << "2. Prostokat " << endl;
    cout << "3. Trokjat " << endl;
    cout << "4. Okrag " << endl;
    cin >> ksztalt;
    switch(ksztalt){
        case 1: {
            cout << "Podaj dlugosc boku" << endl;
            cin >> a;
            Kwadrat k(a);
            cout << "Pole: " << k.pole() << endl;
            cout << "Obwod: " << k.obwod() << endl;
            break;
        }
        case 2: {
            cout << "Podaj dlugosc boku" << endl;
            cin >> a;
            cout << "Podaj dlugosc boku" << endl;
            cin >> b;
            Prostokat k(a, b);
            cout << "Pole: " << k.pole() << endl;
            cout << "Obwod: " << k.obwod() << endl;
            break;
        }
        case 3: {
            cout << "Podaj dlugosc boku" << endl;
            cin >> a;
            cout << "Podaj dlugosc boku" << endl;
            cin >> b;
            cout << "Podaj dlugosc boku" << endl;
            cin >> c;
            cout << "Podaj wysokosc trojkata" << endl;
            cin >> h;
            if(a+b > c and a+c > b and b+c > a){
                Trojkat k(h, a, b, c);
                cout << "Pole: " << k.pole() << endl;
                cout << "Obwod: " << k.obwod() << endl;
            } else {
                cout << "Z podanych długości boków nie da się utworzyć prawdziwego trójkąta.";
            }
            break;
        }
        case 4: {
            cout << "Podaj promien Okregu" << endl;
            cin >> a;
            Okrag k(a);
            cout << "Pole: " << k.pole() << endl;
            cout << "Obwod: " << k.obwod() << endl;
            break;
        }
        default:
            cout << "Wybrano element spoza listy.";
            break;
    };
}
