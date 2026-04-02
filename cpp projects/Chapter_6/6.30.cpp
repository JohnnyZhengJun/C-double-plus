/*
A function that takes an int value, returns the number with its digits reversed.
*/

#include<iostream>
using namespace std;

int reversed(int n)
{
    int reverse = 0;
    while(n != 0)
    {
        reverse = reverse * 10 + n % 10;
        n /= 10;
    }
    return reverse;
}
int main()
{
    int number;
    cout << "Enter an integer: ";
    cin >> number;
    cout << "Reversed number: " << reversed(number) << endl;
    return 0;
}