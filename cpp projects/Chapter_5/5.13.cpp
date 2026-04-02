/* Factorials */
#include <iostream>
using namespace std;
long fact(long n)
{
    long result = 1; 
    if(n == 0 || n == 1)
        return result;
    else
    {
        return n * fact(n-1);
    }
}
int main()
{
    long n;
    for(int i = 1; i <= 20; i++)
    {
        n = fact(i);
        cout << "The factorial of " << i << " is: " << n << endl;
    }
    return 0;
}