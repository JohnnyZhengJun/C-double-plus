/* Based on 6.34 exercise */

#include <iostream>
#include <cstdlib>
#include <ctime>
#include <cctype>

using namespace std;
int main() {
    srand(static_cast<unsigned>(time(nullptr))); // seed rand once
    char choice = 'y';

    while (tolower(choice) == 'y') {
        int result = rand() % 1000 + 1;  // 1..1000
        int number, numofcount = 1;
        bool guessed = false;
        cout << "I have a number between 1 and 1000.\n";
        cout << "Can you guess my number?\n";
        cout << "Please type your first guess.\n";

        while (numofcount <= 10) { // Comparing number and result, same -> quit, higher or lower -> try again
            cin >> number;
            
            if (number > result) 
            {
                cout << "Too high. Try again.\n";
            } 
            else if (number < result) 
            {
                cout << "Too low. Try again.\n";
            } 

            else 
            { // number == result
                // If the number is 10 or fewer, print ...
                if(numofcount < 10)
                {
                    cout << "Either you know the secret or you got lucky!\n";
                }
                else if(numofcount == 10)
                {
                    cout << "Aha! You know the secret!\n";
                }
                guessed = true;
                break; // exit inner loop, maybe start a new game
            }

            numofcount++;
        }
        if(!guessed)
        {
            cout << "You should be able to do better!\n";
        }
        cout << "Would you like to play again(y or n)?\n";
        cin >> choice;
    }

    return 0;
}