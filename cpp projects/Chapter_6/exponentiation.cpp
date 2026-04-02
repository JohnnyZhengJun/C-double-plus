#include<iostream>
using namespace std;
double integerPower(int base, int exponent)
{
    double result = 1;
    for(int i = 1; i <= exponent; i++)
    {
        result *= base;
    }
    return result;
}
int main()
{
    int base, exponent;
    cout << "Enter the base and exponent: ";
    cin >> base >> exponent;
    double result = integerPower(base, exponent);
    cout << base << "^" << exponent << " = " << result << endl;
    return 0;
}