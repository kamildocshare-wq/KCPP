#include <iostream>
#include <iomanip>

using namespace std;

int main()
{
    int celcius = -10;
    double fahrenheit;
    cout << fixed;

    cout << setw(10) << "Celsjusz"
         << setw(15) << "Fahrenheit" << endl;

    cout << setw(10) << "-------" << setw(15) << "---------" << " Setprecision" << endl;

    for(; celcius <= 10; celcius+=5){
        fahrenheit = (celcius * 9/5) + 32;
        cout << fixed << setw(10) << celcius << setw(15) << setprecision(2) << right << fahrenheit << endl; 
    }
    cout << setw(10) << "-------" << setw(15) << "---------" << " Fixed" << endl;
    celcius = -10;
    for(; celcius <= 10; celcius+=5){
        fahrenheit = (celcius * 9/5) + 32;
        cout << fixed << setw(10) << celcius << fixed << setw(15) << right << fahrenheit << endl; 
    }
    return 0;
}