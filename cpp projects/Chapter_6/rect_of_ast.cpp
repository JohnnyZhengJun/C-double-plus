#include<iostream>
#include<iomanip>
using namespace std;
int main(){
    int width{}, height{};
    char ch = {};
    while(cin >> width >> height >> ch)
    {
        if(width <= 0 && height <= 0) break; // exit if both width and height are non-positive integer
        for(int i = 0; i < height; ++i) // Rectangle of asterisks
        {
            for(int j = 0; j < width; ++j)
            {
                cout << "*";
            }
            cout << endl;
        }
        cout << endl;

        for(int i = 0; i < height; ++i) // Rectangle of any character
        {
            for(int j = 0; j < width; ++j)
            {
                cout << ch;
            }
            cout << endl;
        }
    }
    return 0;
}