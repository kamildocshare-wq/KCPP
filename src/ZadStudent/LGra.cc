#include <iostream>
#include <cstdlib>  // dla rand()
#include <ctime>    // dla time()
using namespace std;

int main() {
    srand(time(0));
    int wylosowana;
    int proba, licznik = 0;
    string diff = "";
    enum Trudnosc{
        EASY = 1,
        MEDIUM,
        HARD
    };
    Trudnosc diffmode;
    cout << "Wybierz Poziom Trudnosci: " << endl << "EASY" << endl << "MEDIUM" << endl << "HARD" << endl;
    cin >> diff;
    if(diff == "EASY"){
        diffmode = EASY;
    } else if(diff == "MEDIUM"){
        diffmode = MEDIUM;
    } else if(diff == "HARD"){
        diffmode = HARD;
    } else{ diffmode = MEDIUM;}

    switch(diffmode){
        case 1:
            wylosowana = rand() % 50 + 1; // liczba od 1 do 50
            cout << "Zgadnij liczbe (1-50):" << endl;
            break;
        case 2:
            wylosowana = rand() % 100 + 1; // liczba od 1 do 100
            cout << "Zgadnij liczbe (1-100):" << endl;
            break;
        case 3:
            wylosowana = rand() % 200 + 1; // liczba od 1 do 200
            cout << "Zgadnij liczbe (1-200):" << endl;
            break;
        default:
            cout << "Wybrano spoza listy, poziom trudnosci ustawiono na MEDIUM";
            wylosowana = rand() % 100 + 1; // liczba od 1 do 100
            cout << "Zgadnij liczbe (1-100):" << endl;
            break;
            
    }

    while (true) {
        cin >> proba;
        licznik++;

        if (proba < wylosowana) {
            cout << "Za malo! Probuj dalej." << endl;
        } else if (proba > wylosowana) {
            cout << "Za duzo! Probuj dalej." << endl;
        } else {
            cout << "Brawo! Zgadles w " << licznik << " probach." << endl;
            break;  // przerywa pętlę
        }
        if(licznik==10){
            cout << "Wyczerpales liczbe prob, przegrywasz! Haha!";
            break;
        }
    }

    return 0;
}
