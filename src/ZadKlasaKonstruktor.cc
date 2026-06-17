#include <iostream>
#include "../include/ZadKlasaKonstruktor.h"
using namespace std;

int main(){

    Napoje Monster;
    Napoje Monster2("Viking Berry", 5.99, 500);

    Monster.opis();
    Monster2.opis();
    return 0;

}