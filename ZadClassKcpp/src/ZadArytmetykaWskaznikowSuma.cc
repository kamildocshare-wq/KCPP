#include <iostream>
#include "../include/ZadArytmetykaWskaznikowSuma.h"
using namespace std;

int suma(int* array, int n) {     //Funkcja otrzymuje tablicę wskaźników do intów oraz liczbę elementów w tablicy.
    int suma = 0;          
    int* p = array+n;
    while(array < p) {
        suma += *array++;
    }
    return suma;                    //Zwraca sumę wartości wskazywanych przez te wskaźniki.
}

void ZadArytmetykaWskaznikowSuma::launch() {
    int a[5] = {5, 1, 4, 9, 8};
    int result = suma(a, 5);
    cout << "Suma: " << result << endl;
}

