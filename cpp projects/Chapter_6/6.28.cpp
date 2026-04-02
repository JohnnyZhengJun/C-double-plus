// Dudeney Numbers
// a positive int that is a perfect cube such that the sum of its digits is equal to the cube root of the number itself.

// A isDudeney functoin to test if a parameter number is a Dudeney number. 
// Determines and prints the first 3 Dudeney numbers.
// Find all 7 Dudeney numbers. 

using namespace std;
#include <iostream>
#include <cmath>

bool isDudeney(int number)
{
    int sum_of_digits = 0;
    int temp = number;

    while (temp > 0) 
    {
        sum_of_digits += temp % 10;
        temp /= 10;
    }

    int cube_root = static_cast<int>(round(pow(number, 1.0 / 3.0)));

    return (cube_root * cube_root * cube_root == number) && (sum_of_digits == cube_root);
}

int main() 
{
    int count = 0, number = 1;
    while(count < 3)
    {
        if (isDudeney(number)) 
        {
            cout << number << " is a Dudeney number." << endl;
            count++;
        }
        number++;
    }
    cout << "\n";

    count = 0, number = 1;
    while(count < 7)
    {
        if (isDudeney(number)) 
        {
            cout << number << " is a Dudeney number." << endl;
            count++;
        }
        number++;
    }

    return 0;
}