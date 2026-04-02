// 3 arguments; days, hours, mins
// a funct that returns the number of mins since the start of the current month, ... meaning 11/1 up to the given days, hours, mins

using namespace std;
#include <iostream>

int numofmins(int days, int hours, int minutes)
{
    int total_mins;
    if(days < 0 || hours < 0 || days > 30 || hours > 23 || minutes < 0 || minutes > 60)
    {
        cout << "Invalid input" << endl;
        return -1;
    }
    total_mins = (days * 24 * 60)+(hours * 60) + minutes;
    return total_mins;
}

int main() {
    int days = {}, hours = {}, mins = {}, d1, h1, m1;
    cout << "Enter days, hours, and minutes: ";
    cin >> days >> hours >> mins;

    int numofmin = numofmins(days, hours, mins);

    cout << "Number of minutes since the start of the month: " <<  numofmin << endl;
    return 0;
}