#include <iostream>
#include <sstream>
#include <string>

using namespace std;

int main() {
    string dane = "Monster_Full_Throttle 500 5.99"; //Dane, jeśli mają trafić do jednej zmiennej string
                                      //Muszą być połączone jakimś symbolem, np _
                                      //Jeśli są separowane spacją, będą uznawane za kolejny wpis
    //string dane = "Monster Full Throttle 500 5.99"; //doprowadzi do wypisania błędnych danych (PojemnoscML = 0, cena = 1.20162e-306)
    stringstream ss(dane);
    string Marka;
    int PojemnoscML;
    double Cena;
    ss >> Marka >> PojemnoscML >> Cena;
    cout << "Marka napoju: " << Marka << endl;
    cout << "Litraż: " << PojemnoscML << endl;
    cout << "Cena: " << Cena << endl;
    return 0;
} 