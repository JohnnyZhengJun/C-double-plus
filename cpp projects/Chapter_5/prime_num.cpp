#include<iostream>
using namespace std;

bool isPrime(int number)
{
    if(number <= 1)
    {
        return false;
    }
    for(int i = 2; i < number; i++) // for (int i = 2; i * i < number;)
    {
        if(number % i == 0)
        {
            return false;
        }
    }
    return true;
}
/*
Every number n can be written as a product of two numbers: n=a×b. Here, a and b are divisors of n.

Example: n = 36

36 = 2 × 18 - pair (2,18)
36 = 3 × 12 - pair (3,12)
36 = 4 × 9 - pair (4,9)
36 = 6 × 6 - pair (6,6)
Why does this work?

Consider a number n with a pair of factors (a, b) such that a × b = n.

If a < b, then a × a < a × b = n, which means a < √n.
This shows that any factor larger than √n must have a corresponding factor smaller than or equal to √n.
Therefore, it is enough to check numbers up to √n.
If no factor ≤ √n is found, n is prime.
*/
int main()
{
    for(int i = 2; i < 10000; i++)
    {
        if(isPrime(i))
        {
            cout << i << " ";
        }
    }
    return 0;
}