// Find the Minimum 
// 3 double-precision, 3 floating-point numbers

#include <iostream>
#include <algorithm>

using namespace std;
double minim(double a, double b, double c) {
    double result = min(a, (min(b, c)));
    return result; // Return the smallest value
}

int main() {
    double num1, num2, num3;

    cout << "Enter three floating-point numbers: ";
    cin >> num1 >> num2 >> num3;

    double minimum = minim(num1, num2, num3);

    cout << "The smallest number is: " << minimum << endl;

    return 0;
}
