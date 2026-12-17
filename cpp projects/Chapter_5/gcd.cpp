#include<iostream>
using namespace std;


int gcd(int a, int b) {
    if (a % b == 0) return b;
    return gcd(b, a % b);
}

int main()
{
    int num = {}, num_1 = {};
    cin >> num >> num_1;
    print(gcd(num, num_1));
    return 0;
}