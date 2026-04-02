#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
    // Calculate the int part of the quotient when int a is divided by int b. 
    int first_number{}, second_number{}, quotient{}, remainder{};
    while(cin >> first_number >> second_number && first_number && second_number)
    {
        if (first_number < 0 || first_number > 32767 || second_number < 0 || second_number > 32767)
        {
            continue;
        }
        quotient = first_number / second_number; // (a)
        remainder = first_number % second_number; // (b)
        cout << first_number << " / " << second_number << " = " << quotient << " remainder " << remainder << endl;

        while(first_number > 0)
        {
            cout << first_number % 10 << " ";
            first_number /= 10;
        }
        cout << endl;
    }
    return 0;
}