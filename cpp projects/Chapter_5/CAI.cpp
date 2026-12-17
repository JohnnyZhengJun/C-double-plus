#include<iostream>
#include<cstdio>
#include<ctime>
#include<cstdlib>
using namespace std;

void separate_func(int &x, int &y)
{
    printf("How much is %i times %i?\n", x, y);
}
int main()
{
    srand(time(0)); // seed the RNG to generate randomly 
    int level{};
    int maxNum;
    cout << "Enter a difficulty level:\n1 for single digit\n2 for two digit\n";
    while(level != 1 && level != 2)          // ask until valid
    {
        if(!(cin >> level)) { return 0; }
    }
    int numoftotalquestion{}, correctans{}, percent, x, y;
    while(numoftotalquestion < 10)
    {
        int responses = 1 + rand() % 4;
        if(level == 1)
        {
            maxNum = 9;
            x = 1 + rand() % maxNum;
            y = 1 + rand() % maxNum;
            int answer = x * y, input;
            separate_func(x, y);
            cin >> input;
            if(input == answer)
            {
                correctans++;
                switch(responses)
                {
                    case 1:
                        printf("Very good!\n");
                        break;
                    case 2:
                        printf("Excellent!\n");
                        break;
                    case 3:
                        printf("Nice work!\n");
                        break;
                    case 4:
                        printf("Keep up the good work!\n");
                        break;
                }
            }
            else{
                switch(responses)
                {
                    case 1:
                        printf("No. Please try again.\n");
                        break;
                    case 2:
                        printf("Wrong. Try once more.\n");
                        break;
                    case 3:
                        printf("Don't give up!\n");
                        break;
                    case 4:
                        printf("No. Keep trying!\n");
                        break;
                }
            }
            numoftotalquestion++;
        }
        else{
            //TODO: for difficulty level 2
            maxNum = 99;
            x = 1 + rand() % maxNum;
            y = 1 + rand() % maxNum;
            int answer = x * y, input;
            separate_func(x, y);
            cin >> input;
            if(input == answer)
            {
                correctans++;
                switch(responses)
                {
                    case 1:
                        printf("Very good!\n");
                        break;
                    case 2:
                        printf("Excellent!\n");
                        break;
                    case 3:
                        printf("Nice work!\n");
                        break;
                    case 4:
                        printf("Keep up the good work!\n");
                        break;
                }
            }
            else{
                switch(responses)
                {
                    case 1:
                        printf("No. Please try again.\n");
                        break;
                    case 2:
                        printf("Wrong. Try once more.\n");
                        break;
                    case 3:
                        printf("Don't give up!\n");
                        break;
                    case 4:
                        printf("No. Keep trying!\n");
                        break;
                }
            }
            numoftotalquestion++;
        }
        if(numoftotalquestion == 10)
        {
            break;
        }
    }
    percent = (correctans * 100 / numoftotalquestion);
    if(percent >= 75)
    {
        printf("Congratulations, you are ready to go to the next level!\n");
    }
    else{
        printf("Please ask your teacher for extra help.\n");
    }
    return 0;
}