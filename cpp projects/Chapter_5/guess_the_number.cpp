#include<iostream>
#include<cstdlib>
#include<ctime>

int randint(int a, int b)
{
    int counts_within_range = (b - a + 1); // + 1 matters because b − a counts the gaps, not the numbers. From 1 to 6 there are 5 gaps but 6 numbers.Then % n keeps only the remainder, which is always 0 to n − 1
    return a + rand()%counts_within_range;
}
using namespace std;
int main()
{

    srand(time(0));
    int answer = randint(1, 1000), guess, guess_cnt = 1;

    cout << "I have a number between 1 and 1000.\n";
    cout << "Can you guess my number?\n";
    cout << "Please type your first guess. ";
    cin >> guess;
    while (true)
    {
        char choice{};
        //TODO: Check whether the guess == answer
        if(guess == answer)
        {
            cout << "Excellent! You guessed the number!\n";

            if (guess_cnt < 10)
                cout << "Either you know the secret or you got lucky!\n";
            else if (guess_cnt == 10)
                cout << "Ahah! You know the secret!\n";
            else
                cout << "You should be able to do better!\n";
                
            cout << "Would you like to play again( y or n )? ";
            cin >> choice;
            if(choice == 'y' || choice == 'Y')
            {
                answer = randint(1, 1000);           // fix 2
                cout << "\nI have a number between 1 and 1000.\n";
                cout << "Can you guess my number?\n";
                cout << "Please type your first guess. ";
                cin >> guess;
                guess_cnt = 1;
            }
            else{
                break;
            }
        }
        else if(guess < answer)
        {
            cout << "Too low. Try again.\n";
            cin >> guess;
            guess_cnt++;
        }
        else{
            cout << "Too high. Try again.\n";
            cin >> guess;
            guess_cnt++;
        }
    }

    return 0;
}