/* Calculating the product of the multiple of 3*/
#include<iostream>
using namespace std;
int main()
{
    int product{};
    for(int i = 3; i <= 50 ;)
    {
        product = i * (i + 3);
        i += 3;
    }
    cout << "The product of the multiples of 3 is: " << product << endl;
    return 0;
}