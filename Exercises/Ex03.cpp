#include <iostream>
using namespace std;

void calculate (double payRate, double hours, double &igrossPay)
{
    if (hours >= 0 && hours <= 40 ) igrossPay =  payRate * hours;
    else if (hours > 40) igrossPay = payRate * 40 + payRate * (hours - 40) * 1.5;
    else igrossPay = 0;
}

int main()
{
    double payRate;
    double hours;
    double igrossPay = 0;
    double totalPay=0;
    do
    {
        cout << "Enter your pay rate: ";
        cin >> payRate;
        cout << "Enter your working hours: ";
        cin >> hours;
        calculate (payRate, hours, igrossPay);
        totalPay = totalPay + igrossPay;
        if (igrossPay > 0) cout << "Individual gross pay: " << igrossPay << "\n" << endl;
        else cout << "Invailid Inputs" << "\n" << endl;
    }
    while (hours > 0 || payRate > 0);
    cout << "Total gross pay: " << totalPay << "\n" << endl;
    return 0;
}
