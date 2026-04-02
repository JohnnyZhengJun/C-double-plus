/* Fibonacci without recursive */
#include<iostream>
using namespace std;

unsigned long fibonacci(unsigned long number)
{
    unsigned long fib0 = 0, fib1 = 1, result;

    if ((number == 0) || (number == 1))
    {
        return number;
    }
    else
    {
        for(unsigned long i = 2; i <= number; i++)
        {
            result = fib0 + fib1;
            fib0 = fib1;
            fib1 = result;
        }
        return result;
    }
}
int main()
{
    for(unsigned int counter{}; counter <= 10; ++counter)
    {
        cout << "Fibonacci("<< counter << ") = " << fibonacci(counter) << endl;
    }
    return 0;
}