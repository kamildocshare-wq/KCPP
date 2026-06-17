#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main()
{
    double pi  = M_PI;
    double e   = M_E;
    double Golden_Ratio = (1 + sqrt(5)) / 2;

    cout << setw(15) << left << "Stala" << setw(25) << "Wartosc domyslna" << setw(20) << "Notacja stala" << setw(25) << "Notacja naukowa" << endl;

    cout << setw(15) << "--------" << setw(25) << "-----------------" << setw(20) << "-------------" << setw(25) << "--------------" << endl;
    
    cout << setprecision(6);

    cout << fixed << setw(15) << left << "Pi" << setw(25) << M_PI << setw(20) << M_PI << scientific << setw(25) << M_PI << endl;

    cout << fixed << setw(15) << left << "e" << setw(25) << M_E << setw(20) << M_E << scientific << setw(25) << M_E << endl;

    cout << fixed << setw(15) << left << "Zloty podzial" << setw(25) << Golden_Ratio << setw(20) << Golden_Ratio << scientific << setw(25) << Golden_Ratio << endl;

    return 0;
}