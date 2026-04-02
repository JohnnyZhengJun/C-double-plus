// A celsius funct that returns C to F
// A fahrenheit funct that returns F to C
// A tabular chart that shows the two conversions side by side
using namespace std;
#include <iostream>
#include <iomanip>

double C_to_F(double C)
{
    double F = (9.0 / 5.0) * C + 32;
    return F;
}
double F_to_C(double F)
{
    double C = (5.0 / 9.0) * (F - 32);
    return C;
}

int main() {
    cout << "C \t F \t C" << endl;
    for(int i = 0; i <= 100; i++)
    {
        cout << i << "\t" << setprecision(4) << C_to_F(i) << "\t"  << F_to_C(C_to_F(i)) << endl;
    }
    return 0;
}