#include <iostream>
#include <string>

using namespace std;

struct Napoj {
    //Lista Inicjalizacyjna napoju.
    Napoj(string x = "Nieznana", string y = "Nieznany", int z = 0) : marka(x), nazwa(y), pojemnosc(z) {}  
    string marka;
    string nazwa;
    int pojemnosc;

};

int main() {

    Napoj Monster;
    Monster.marka = "Monster Energy";
    Monster.nazwa = "Full Throttle";
    Monster.pojemnosc = 500;


    cout << "Pierwszy Monster" << endl;
    cout << "Marka: " << Monster.marka << endl;
    cout << "Nazwa: " << Monster.nazwa << endl;
    cout << "Pojemnosc (ml): " << Monster.pojemnosc << endl;

    cout << endl;

    Napoj Monster2("Monster Energy", "Ultra Paradise", 500);
    cout << "Drugi Monster" << endl;
    cout << "Marka: " << Monster2.marka << endl;
    cout << "Nazwa: " << Monster2.nazwa << endl;
    cout << "Pojemnosc (ml): " << Monster2.pojemnosc << endl;

    Napoj napoj;
    cout << "Marka: " << napoj.marka << endl;
    cout << "Nazwa: " << napoj.nazwa << endl;
    cout << "Pojemnosc (ml): " << napoj.pojemnosc << endl;

    return 0;
}