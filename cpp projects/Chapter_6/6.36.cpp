/*
A recursive funct power(base, exponent)
1. returns base ^ exponent
*/

#include<iostream>
using namespace std;

long long int power(long long int base,long long int exp)
{
    if(exp == 1)
    {
        return base;
    }
    else
    {
        return base * power(base, exp - 1);
    }
}
int main()
{
    long long int number, exp;
    cout << "Enter a number: ";
    cin >> number >> exp;

    cout << "The power of (" << number << ", " << exp << ") is " << power(number,exp) << ".\n";
}