/* Bar-Chart Printing Program */
#include<iostream>
using namespace std;
int main()
{
    int numbers;
    for(int i = 1; i <= 5; i++)
    {
        cin >> numbers;
        int times = numbers;
        if(numbers >= 1 && numbers <= 9) // Check whether the numbers read are within 1 and 9
        {
            for(int counter= 0; counter <= 1; counter++)
            {
                for(int cols = 1; cols <= times; cols++)
                {
                    cout << numbers;
                }
                cout << "\n";
            }
        }
    }
    return 0;
}