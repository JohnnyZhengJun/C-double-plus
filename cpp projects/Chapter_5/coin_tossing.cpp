#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;

enum Status{TAIL, HEAD};
int flips()
{
    // return 0 for tails and 1 for heads. 
    return rand() % 2;
}
int main()
{
    srand(time(0));
    int headcnt = 0, tailcnt = 0;
    for(int i = 0; i < 100; i++)
    {
        if(flips() == HEAD)
        {
            cout << "Head ";
            headcnt++;
        }
        else
        {
            cout << "Tail ";
            tailcnt++;
        }
    }
    cout << "\n\nHeads: " << headcnt << "\nTails: " << tailcnt << "\n";
    return 0;
}