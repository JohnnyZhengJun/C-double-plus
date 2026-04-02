/* Calculating sales */
#include<iostream>
using namespace std;
int main()
{
    double product_1 = 2.98, product_2 = 4.50, product_3 = 9.98, product_4 = 4.49, product_5 = 6.87;
    double total = 0;
    int number, quantity = 0;
    while(true)
    {
        cin >> number;
        if(number > 5 || number < 1)
        {
            break;
        }

        switch (number)
        {
            case 1:
                total += product_1;
                break;
            case 2:
                total += product_2;
                break;
            case 3:
                total += product_3;
                break;
            case 4:
                total += product_4;
                break;
            case 5:
                total += product_5;
                break;
            default:
                break;
        }
    }
    cout << "The total retail value of all products sold = " << total << "\n";
    return 0;
}