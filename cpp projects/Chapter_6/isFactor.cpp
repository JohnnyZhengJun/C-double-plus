#include<iostream>
using namespace std;
bool isFactor(int a, int b) {
    return (a % b == 0);
}
int main()
{
    int a, b; 
    while(cin >> a >> b && a && b) // Input 0 0 to exit
    {
        if (isFactor(a, b)) 
        {
            cout << b << " is a factor of " << a << endl;
        } 
        else 
        {
            cout << b << " is not a factor of " << a << endl;
        }
    }
    return 0;
}