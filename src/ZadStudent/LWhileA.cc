#include <iostream>
using namespace std;

int main() {
  int liczba, suma, ilosc = 0;

  cout << "Wprowadzaj liczby (0 konczy program):" << endl;
  cin >> liczba;

  while (liczba != 0) {
    suma += liczba;
    ilosc += 1;
    cin >> liczba;
    if(liczba < 0){
        cout << "Podana liczba jest ujemna! TEEHEE" << endl;
    }
  }

  cout << "Suma wprowadzonych liczb: " << suma << endl;
  cout << "Ilosc wprowadzonych liczb: " << ilosc << endl;

  return 0;
}
