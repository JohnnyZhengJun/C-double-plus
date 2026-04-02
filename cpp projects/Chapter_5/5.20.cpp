/* Pythagorean Triples */
#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
    int side1, side2, hypotenuse;
    cout << setw(4) << "A" << setw(4) << "O" << setw(4) << "H\n";
    for(side1 = 1; side1 <= 500 ;side1++)
    {
        for(side2 = side1; side2 <= 500; side2++) // Assign side2 as side1 to print only one time for the same side. 
        {
            for(hypotenuse = side2 + 1; hypotenuse <= 500;hypotenuse++)
            {
                if(side1*side1 + side2*side2 == hypotenuse*hypotenuse)
                {
                    cout << setw(4) << side1 << setw(4) << side2 << setw(4) << hypotenuse << "\n";
                }
            }
        }
    }
}