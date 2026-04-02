/*   
A recursive function gcd:
    returns the gcd of x & y. 
*/
#include<iostream>
using namespace std;

int gcd(int x, int y)
{
    int temp;
    // Note: For this algo, x must be larger than y. 
    if (y > x)
    {
        temp = x;
        x = y;
        y = temp;
    }
    // If y is equal to 0, then gcd(x,y).
    if(y == 0)
    {
        return x;
    }
    else{
        return gcd(y, x % y);
    }
}

int main()
{
    int result = gcd(100, 1000);
    cout << result << "\n";
}