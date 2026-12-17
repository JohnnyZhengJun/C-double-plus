#include<iostream>
using namespace std;

bool isPerfect(int number)
{
    int sum = 0;
    for(int divisor = 1; divisor < number; divisor++)
    {
        if(number % divisor == 0)
        {
            sum += divisor;
        }
    }
    return sum == number;
}

int main()
{
    for(int i = 1; i <= 300000; i++)
    {
        if(isPerfect(i))
        {
            cout << i << " ";
        }
    }
    cout << "\n";
    return 0;
}