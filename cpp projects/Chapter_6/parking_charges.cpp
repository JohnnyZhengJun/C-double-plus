#include<iostream>
#include<iomanip>
using namespace std;
double calculateCharges(double hours)
{
    double charges;
    // Calculate parking charges based on hours parked
    for(int i = 1; i <= 3; i++)
    {
        if(hours <= 3)
        {
            charges = 20.00;
        }
        else if(hours> 3 && hours< 24)
        {
            charges = 20.00 + (hours - 3) * 5.00;
        }
        else if(hours == 24)
        {
            charges = 50.00;
        }
    }
    return charges; 
}
int main()
{
    int customer_counts = 3;
    double hrs[customer_counts], charges[customer_counts];
    double total_hrs{}, total_charges{};
    cout << "Enter the number of hours parked (<0 to exit):\n";
    for(int i = 1; i <= customer_counts; i++)
    {
        cin >> hrs[i];
        if(hrs[i] < 0)
        {
            cout << "Enter a meaningful value.\n";
            continue; // terminate the loop if negative input
        }
        charges[i] = calculateCharges(hrs[i]);
        total_hrs += hrs[i];
        total_charges += charges[i];
    }
    cout << "Car" << "\tHours" << "\tCharges" << endl;
    for(int i = 1; i <= customer_counts; i++)
    {
        cout << i << "\t" << fixed << setprecision(2) << hrs[i] << "\t" << charges[i] << endl;
    }
    cout << "TOTAL" << "\t" << total_hrs << "\t" << fixed << setprecision(2) << total_charges << endl;
    return 0;
}