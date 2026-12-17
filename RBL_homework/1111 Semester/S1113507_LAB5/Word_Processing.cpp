#include<iostream>
#include<string>
#include<cctype>
using namespace std;
int main()
{
    /*
    enum type_name: a set of int consts represented by identifiers.  
    */
    string input;
    int numofwords = 0, initVowelcount = 0, repeatedwordcount = 0;
    int at_least_twice = 0, word_length[16] = {}, alphabet[26] = {};
    while(cin >> input)
    {
        int len = input.length();

        // Reset the count to 0 for every new word.
        int letterCount[26] = {};

        for(int i = 0; i < len; i++)
        {
            char l = tolower(input[i]);
            if(isalpha(input[i]))
            {
                // Total number of words, each of which has at least a letter
                numofwords++;

                // Total number of words, whose first letter is a vowel
                if(l == 'a' || l == 'e' || l == 'i' || l == 'o' || l == 'u')
                {
                    initVowelcount++;
                }
                break;
            }
        }

        // Total number of words, each of which contains some letter repeated at least twice
        for(int i = 0; i < len; i++)
        {
            if(isalpha(input[i]))
            {
                char c = tolower(input[i]);
                int index = c - 'a'; // To pinpoint which alphabet has occurred.
                
                letterCount[index]++; // Increment according to the occurrence of the alphabet letter. 

                if(letterCount[index] >= 2)
                {
                    at_least_twice++;
                    break;
                }
            }
        }
        
        // Distribution of words by word length
        /*
        for each character in a word:
            if that character isalpha:
                word_length[len]++; // will encounter with punctuation trap
            ->  actual_letter++;

        if actual_letter > 0:
            word_length[actual_letter]++;
        */
        int actual_letter = 0;
        for(int i = 0; i < len; i++)
        {
            if(isalpha(input[i]))
            {
                actual_letter++;
            }
        }
        if(actual_letter >= 0)
        {
            word_length[actual_letter]++;
        }

        // Distribution of words by first letter
        for(int i = 0; i < len; i++)
        {
            if(isalpha(input[i]))
            {
                char first_letter = tolower(input[i]);
                int index = first_letter - 'a';
                alphabet[index]++;
                break;
            }
        }
    }
    cout << "# Total number of words, each of which has at least a letter: " << numofwords << "\n";
    cout << "# Total number of words whose first letter is a vowel: " << initVowelcount << "\n";
    cout << "# Total number of words, each of which contains some letter repeated at least twice: " << at_least_twice << "\n";
    cout << "# Distribution of words by word length: ";
    for(int i = 0; i < 16; i++)
    {
        cout << "\n# L" << i << " = " << word_length[i];
    }

    cout << "\n";
    cout << "# Distribution of words by the first letter: \n";
    for(int i = 0; i < 26; i++)
    {
        cout << "# " << char('a' + i) << "/" << char('A' + i) << ": " << alphabet[i] << "\n";
    }
    return 0;
}
