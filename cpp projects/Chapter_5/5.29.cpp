// Compound-interest
#include<iostream>
#include<iomanip>
#include<cmath>
using namespace std;
int main()
{
    // set floating-point number format
    cout << fixed << setprecision(2);

    double principal = 24.00; // initial principal
    double rate = 0.05; // interest rate

    cout <<  "Initial principal: $" << principal << endl;
    cout <<  "Interest rate: " << rate << endl;

    cout << "Year\tAmount on deposit" << endl;

    for (int year = 1; year <= 397; ++year)
    {
        // calculate amount on deposit at end of each year
        double amount = principal * pow(1.0 + rate, year);

        // display the year and amount
        cout << setw(4) << year << "\t$" << amount << endl;
    }
}