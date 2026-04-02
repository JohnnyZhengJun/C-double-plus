/*Find the smallest val*/
#include <iostream>
using namespace std;
int main()
{
    int a[10], i, min;
    cout << "Enter 10 numbers: ";
    for (i = 0; i < 10; i++)
    {
        cin >> a[i];
    }
    min = a[0];
    for (i = 1; i < 10; i++)
    {
        if (a[i] < min)
        {
            min = a[i];
        }
    }
    cout << "The smallest number is: " << min << endl;
    return 0;
}