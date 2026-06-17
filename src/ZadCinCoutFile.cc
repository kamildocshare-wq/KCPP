#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    string slowo;

    cout << "Podaj slowo: ";
    cin >> slowo;
    cout << "Oto twoje nowe slowo: "<< slowo << endl;

    ofstream plikwpis("dane.txt", ios::app); // ios:app sprawia ze tresc bedzie dopisywana, a nie nadpisywana
    if (!plikwpis){
        cerr << "Błąd z otwarciem pliku dane.txt";
        return 1;
    }
    plikwpis << slowo << endl;
    plikwpis.close();
    cout << "Dane zapisano do pliku dane.txt" << endl;

    ifstream plikwczyt("dane.txt");

    if (!plikwczyt) {
        cerr << "Blad otwarcia pliku do odczytu!" << endl;
        return 1;
    }
    string linia;
    while (getline(plikwczyt, linia)) {
        cout << linia << endl;
    }
    plikwczyt.close();

    return 0;
}