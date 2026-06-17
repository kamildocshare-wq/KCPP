#include <iostream>
#include <cstdio>

using namespace std;

int main()
{
    int intC;
    int intCPP;
    char znakC = 'a';
    char znakCPP = 'a';
    double doubleC = 10.2;
    double doubleCPP = 10.2;
    cout << "C++: Podaj liczbe: ";
    cin >> intCPP;
    cout << "Wprowadzona liczba: " << intCPP << endl;
    cout << "Double CPP " << doubleCPP << endl;
    cout << "Char CPP: " << znakCPP << endl;

    printf("C: Podaj liczbe: ");
    scanf("%d", &intC);
    printf("Wprowadzona liczba: %d\n", intC);
    printf("Double C: %f\n", doubleC);
    printf("Char C: %c\n", znakC);

    return 0;
}