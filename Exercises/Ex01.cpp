#include <iostream>
#include <iomanip>
using namespace std;

int factocialValue()
{
    double numberA, numberB;
    double sum, minus, multiply, divide;
    string equation;
    cout << "Number A (Add math symbol) Number B = Number C" << endl;
    cout << "Insert your equation:" << endl;
    cin >> numberA >> equation >> numberB;
    if (equation == "+")
    {
        sum = numberA + numberB;
        cout << fixed << setprecision(3) << "= " << sum << endl;
    }
    else if (equation == "-")
    {
        minus = numberA - numberB;
        cout << fixed << setprecision(3) << "= " << minus << endl;
    }
    else if (equation == "*")
    {
        multiply = numberA * numberB;
        cout << fixed << setprecision(3) << "= " << multiply << endl;
    }
    else if (equation == "/")
    {
        divide = numberA / numberB;
        cout << fixed << setprecision(3) << "= " << divide << endl;
    }
    else cout << equation << "Invalid Inputs!" << endl;
    return 0;
}

int main()
{
    double numberC = factocialValue();
    return numberC;
}
