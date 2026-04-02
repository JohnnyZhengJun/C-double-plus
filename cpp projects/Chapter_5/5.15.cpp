/* Triangle printing prog */
#include<iostream>
using namespace std;
int main()
{
    for(int rows = 1; rows <= 10; rows++)
    {
        for(int col = 1; col <= rows; col++)
        {
            cout << "*";
        }
        cout << endl;
    }
    cout << endl;

    for(int rows = 1; rows <= 10; rows++)
    {
        for(int col = 10; col >= rows; col--)
        {
            cout << "*";
        }
        cout << endl;
    }
    cout << "\n";

    for(int rows = 1; rows <= 10; rows++)
    {
        for(int space = 0; space < rows; space++)
        {
            cout << " ";
        }
        for(int col = 10; col >= rows; col--)
        {
            cout << "*";
        }
        cout << "\n";
    }
    cout << "\n";

    for(int rows = 1; rows <= 10; rows++)
    {
        for (int space = 10; space > rows; space--)
        {
            cout << " ";
        }
        for(int col = 1; col <= rows; col++)
        {
            cout << "*";
        }
        cout << "\n";
    }
    return 0;
}