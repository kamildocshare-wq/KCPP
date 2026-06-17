#include <algorithm> // do sortowania i wyszukiwania
#include <iostream>
#include <string>
#include <vector>
#include "../include/ZadStudent.h"
using namespace std;

struct Student{
    string imie;
    string nazwisko;
    int index;
};
void studentDodaj(vector<Student>& listaStudentow){
    Student nowyStudent;
    cout << "Podaj imie studenta: ";
    cin >> nowyStudent.imie;
    if(nowyStudent.imie.empty()){
        cout << "Student nie jest protagonistą Gothica (nie jest bezimienny)";
        return;
    }
    cout << "Podaj nazwisko studenta: ";
    cin >> nowyStudent.nazwisko;
    if(nowyStudent.nazwisko.empty()){
        cout << "Nazwisko Studenta nie moze byc puste!";
        return;
    }
    cout << "Nadaj studentowi index: ";
    cin >> nowyStudent.index;
    for (const auto& s : listaStudentow) {
        if (s.index == nowyStudent.index) {
            cout << "Student o takim indexie juz isnieje!";
            return;
        }
    }
    listaStudentow.push_back(nowyStudent);
    cout << "Dodano studenta!" << endl;
};
void studentUsun(vector<Student>& listaStudentow){
    if (listaStudentow.empty()) {
        cout << "Lista jest pusta!" << endl;
        return;
    }
    int index;
    cout << "Podaj index studenta do skreslenia: ";
    cin >> index;
    for (auto student = listaStudentow.begin(); student != listaStudentow.end(); ++student) {
        if (student->index == index) {
            listaStudentow.erase(student);
            cout << "Student skreslony z listy.";
            return;
        }
    }
    cout << "Student o podanym indexie jest jak H w Hiszpanskim, nie istnieje.";
    return;
}

void studentLista(const vector<Student>& listaStudentow){
    if (listaStudentow.empty()) {
        cout << "Lista jest pusta!" << endl;
      } else {
        cout << "\nLista studentow:" << endl;
        for (const auto &student : listaStudentow) {
          cout << "- " << student.imie << " " << student.nazwisko << " " << student.index << endl;
        }
      }
}
void studentSortuj(vector<Student>& listaStudentow){
    sort(listaStudentow.begin(), listaStudentow.end(),
         [](const Student& a, const Student& b) {
             if (a.nazwisko == b.nazwisko)
                 return a.imie < b.imie;
             return a.nazwisko < b.nazwisko;
         });
    cout << "Posortowano liste studentow." << endl;
    return;
}

void studentZnajdz(const vector<Student>& listaStudentow){
    string imie;
    string nazwisko;
    int znaleziono =0;
    cout << "Podaj imie studenta: ";
    cin >> imie;
    cout << "Podaj nazwisko studenta: ";
    cin >> nazwisko;
    cout << "Szukanie... ";
    for (const auto& student : listaStudentow) {
        if (student.nazwisko == nazwisko) {
            if(student.imie == imie){
                cout << student.imie << " " << student.nazwisko << " " << student.index << endl;
                znaleziono++;
            }
        }
    }
    if(znaleziono == 0){
        cout << "Nie ma studentów o podanym imieniu i nazwisku.";
    }
    return;
}


void ZadStudent::launch() {
  vector<Student> listaStudentow;
  int wybor;

  cout << "=== Program do zarzadzania lista studentow ===" << endl;

  do {
    cout << "\nMenu:" << endl;
    cout << "1. Dodaj studenta" << endl;
    cout << "2. Usun studenta" << endl;
    cout << "3. Wyswietl liste" << endl;
    cout << "4. Sortuj liste (alfabetycznie)" << endl;
    cout << "5. Sprawdz, czy student istnieje" << endl;
    cout << "0. Wyjdz" << endl;
    cout << "Wybierz opcje: ";
    cin >> wybor;
    cin.ignore(); // aby uniknąć problemów z getline()

    switch (wybor) {
    case 1: { // Dodawanie studenta
        studentDodaj(listaStudentow);
        break;
    }
    case 2: { // Usuwanie studenta
        studentUsun(listaStudentow);
        break;
    }
    case 3: { // Wyświetlanie listy
        studentLista(listaStudentow);
      break;
    }
    case 4: { // Sortowanie listy
        studentSortuj(listaStudentow);
      break;
    }
    case 5: { // Sprawdzanie obecności studenta
        studentZnajdz(listaStudentow);
      break;
    }
    case 0: {
      cout << "Koniec programu." << endl;
      break;
    }
    default: {
      cout << "Nieprawidlowa opcja!" << endl;
    }
    }
  } while (wybor != 0);
}
