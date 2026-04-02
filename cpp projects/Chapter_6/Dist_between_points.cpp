/*
Function distance: calculates the distance between two pts. 
    return double type. 
*/

#include <iostream>
using namespace std;
#include <cmath>

// Function definition
double distance(double x1, double y1, double x2, double y2) {
    double dx = x2 - x1;
    double dy = y2 - y1;
    return sqrt((dx * dx) + (dy * dy));
}

int main() {
    double x1 = 3.0, y1 = 4.0;
    double x2 = 7.0, y2 = 1.0;

    double result = distance(x1, y1, x2, y2);

    cout << "The distance is: " << result << endl; 
    
    return 0;
}