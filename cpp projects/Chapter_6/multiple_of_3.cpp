#include<iostream>
using namespace std;
bool isMultiple3(int n)
{
    if (n == 0)
        return true;
    if (n == 1 || n == 2)
        return false;
    return isMultiple3(n % 3);
}
int main()
{
    int n;
    while(cin >> n && n)
    {
        if (isMultiple3(n))
            cout << n << " is a multiple of 3." << endl;
        else
            cout << n << " is not a multiple of 3." << endl;
    }
    return 0;
}