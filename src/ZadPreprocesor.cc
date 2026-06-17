#include <iostream>
#include <string>
using namespace std;

#define KWADRAT(x) ((x*x))
#define NAPISZ(x) #x
#define POLACZ(x, y) x##y
#define COS

int main(){
    cout << "IF/ELSE" << endl;
#ifdef COS
    cout << "COS zostalo zdefiniowane" << endl;
#else
    cout << "COS nie zostalo zdefiniowane" << endl;
#endif

#ifndef COSINNEGO
    cout << "COSINNEGO nie zostalo zdefiniowane" << endl;
#endif

    cout << "Makro Kwadrat: " << KWADRAT(5) << endl;

    cout << "Reczny kwadrat: " << 5*5 << endl;

    cout << "#define (b) operator #" << endl;

    cout << NAPISZ(To jest tekst utworzony przez operator #) << endl;
    cout << "A to tekst napisany recznie" << endl;

    cout << "#define (b) operator ##" << endl;

    int liczba1 = 123;

    cout << POLACZ(liczba,1)
         << endl;

    cout << "Bez operatora ##" << endl;

    cout << liczba1
         << endl;





}