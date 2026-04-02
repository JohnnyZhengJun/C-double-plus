#include <iostream>
using namespace std;

//a. Function to determine whether a number is prime
bool is_Prime(int number)
{
    int temp = number;
    if (number <= 1)
        return false;
    
    // prime num: a num that can be divided only by 1 and itself
    for(int i = 2; i <= temp; i++)
    {
        if(number % i == 0 && i != number)
            return false;
    }

    // Using n/2 optimization
    /*
    for(int i = 2; i <= number / 2; i++)
    {
        if(number % i == 0)
            return false;
    }

    Using sqrt(n) optimization
    for(int i = 2; i * i <= number; i++)
    {
        if(number % i == 0)
            return false;
    }
    */
    return true;
}

// a prog that determines & prints all prime numbers between 2 & 10000
int main()
{
    int count = 0;
    for(int i = 2; i <= 10000; i++)
    {
        bool prime = is_Prime(i);
        if(prime)
            cout << i << " ";
            count++;
    }

    cout << "\n\nTotal prime numbers between 2 and 10000: " << count << endl;
    return 0;
}