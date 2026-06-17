#include <iostream>
#include <iomanip>
#include <string>
#include "../include/ZadTabelaFormat.h"
using namespace std;

void ZadTabelaFormat::launch(){
    string produkt1 = "Chleb";
    string produkt2 = "Mleko";
    string produkt3 = "Jajka (10 szt)";
    double cena1 = 4.99;
    double cena2 = 3.20;
    double cena3 = 8.50;
    int ilosc1 = 5;
    int ilosc2 = 10;
    int ilosc3 = 3;
    cout << "|" << left << setw(15) << "Nazwa" << "|" 
        << left << setw(8) << "Cena" << "|" 
        << left << setw(7) << "Ilosc" << "|" << endl;
    
    cout << setfill('-') << left << setw(16) << "|" 
        << left << setw(9) << "|" 
        << left << setw(8) << "|" 
        << "|" << endl;
    
    cout << "|" << setfill(' ') << left << setw(15) << produkt1 << "|" 
        << setprecision(2) << left << setw(8) << right << cena1 << "|" 
        << left << setw(7) << right << ilosc1 << "|" << endl;
    
    cout << "|" << left << setw(15) << produkt2 << "|" 
        << left << setw(8) << setprecision(2) << right << cena2 << "|" 
        << left << setw(7) << right << ilosc2 << "|" << endl;
    cout << "|" << left << setw(15) << produkt3 << "|" 
        << left << setw(8) << setprecision(2) << right << cena3 << "|" 
        << left << setw(7) << right << ilosc3 << "|" << endl;

}