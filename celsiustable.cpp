#include <iostream>
#include <iomanip>
using namespace std;


const int MIN_F = 0;
const int MAX_F = 20;
double getCelsius(double fahrenheit);


int main()
{
    
    cout << "Fahrenheit to Celsius Temperature Table\n\n";

    
    cout << setw(12) << "Fahrenheit"
        << setw(12) << "Celsius" << endl;

    cout << setw(12) << "----------"
        << setw(12) << "-------" << endl;

    
    for (int f = MIN_F; f <= MAX_F; f++)
    {
        double c = getCelsius(f);

        cout << setw(12) << fixed << setprecision(1) << (double)f
            << setw(12) << fixed << setprecision(1) << c
            << endl;
    }

    return 0;
}

double getCelsius(double fahrenheit)
{
    return (5.0 / 9.0) * (fahrenheit - 32);
}

