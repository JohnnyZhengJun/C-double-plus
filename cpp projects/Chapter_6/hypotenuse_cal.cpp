#include<iostream>
using namespace std;
double hypotenuse(double s1, double s2)
{
    return sqrt(s1 * s1 + s2 * s2);
}
int main()
{
    double s1[3], s2[3];
    cout << "Enter the lengths of the two sides of a right triangle:\n";
    for(int i = 1; i <= 3; i++)
    {
        cin >> s1[i] >> s2[i];
        double h = hypotenuse(s1[i], s2[i]);
    }
    cout << "Triangle" << "\t" << "Side 1" << "\t" << "Side 2" << "\t" << "Hypotenuse" << endl;
    for(int i = 1; i <= 3; i++)
    {
        cout << i << "\t\t" << s1[i] << "\t\t" << s2[i] << "\t\t" << hypotenuse(s1[i], s2[i]) << endl;
    }
    return 0;
}