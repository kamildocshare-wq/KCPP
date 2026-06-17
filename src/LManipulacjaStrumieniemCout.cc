#include <iostream>
#include <iomanip>

using namespace std;

int main()
{
    float a = 6.9;
    float b = 21.37;
    float c = 4.20;
    float res1  = a / b;           
    float res2 = a / c;           
    float res3 = (a + b) / c;     
    float avg = (res1 + res2 + res3) / 3.0;

    cout << setfill('=') << setw(50) << "" << endl;
    cout << setfill(' ');

    cout << "Wynik naszego dzialania: "<< fixed << setprecision(5)<< res1 
         << " jest niepoprawny ale:" << endl;

    cout << setw(12) << ""<< "output:" << setw(10) << fixed << setprecision(3) << res1<< setw(5)
         << "T:" << setw(8) << setprecision(3) << a / b << endl;

    cout << setw(12) << "" << "output1:" << setw(9) << setprecision(4) << res2<< setw(5)
         << "T:" << setw(10) << setprecision(5) << a / c << endl;

    cout << setw(12) << "" << "output2:" << setw(9) << setprecision(4) << res3 << setw(5)
         << "T:" << setw(11) << setprecision(6) << (a+b)/c << endl;

    cout << setw(5) << "" << setfill('-') << setw(36) << "" << setfill(' ') << endl;

    cout << setw(12) << "" << "average:"<< setw(9) << setprecision(4) << avg << "   T:"
         << setw(11) << setprecision(6) << (res1 + res2 + res3)/3 << endl;

    cout << setfill('=') << setw(51) << "" << endl;
    return 0;
}