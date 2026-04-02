/* Quality points for numeric grades 
A funct that inputs a student's avg & returns the quality points corresponding to the grade avg. 
*/

#include <iostream>
using namespace std;

int qualityPoints(int avg)
{
    if(avg >= 90 && avg <= 100)
    {
        return 4;
    }
    else if(avg >= 80 && avg <= 89)
    {
        return 3;
    }
    else if(avg >= 70 && avg <= 79)
    {
        return 2;
    }
    else if(avg >= 60 && avg <= 69)
    {
        return 1;
    }
    else
    {
        return 0;
    }
    /*
    switch-case statement
    switch(avg / 10)
    {
        case 10:
        case 9:
            return 4;
        case 8:
            return 3;
        case 7:
            return 2;
        case 6:
            return 1;
        default:
            return 0;
    }
    */
}

int main()
{
    int avg;
    cout << "Enter student average mark: ";
    cin >> avg;

    cout << "Quality Points: " << qualityPoints(avg) << endl;
}