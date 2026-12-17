#include<iostream>
using namespace std;

int main()
{
    int number;
    cin >> number; // 7631, 763
    int R = 0;
    while(number > 0)
    {
        R = (number % 10) + R * 10; // R = 1 + 0 = 1, 10 + 3 = 13, 130 + 6 = 136, 136 + 7 = 1367
        number /= 10;
    }
    cout << R << "\n";
    return 0;
}