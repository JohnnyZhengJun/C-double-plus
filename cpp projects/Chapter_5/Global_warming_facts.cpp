#include <iostream>
#include <string>
using namespace std;

int main() {
    const int NUM_Q = 5;
    int counter = 0, choice;

    // 1. Questions and options in parallel C‑style arrays
    string questions[NUM_Q] = 
    {
        "What is the largest human-caused source of greenhouse gas emissions?",
        "Which natural factor is negligible compared to greenhouse gases for recent warming?",
        "Which policy most rapidly reduces global greenhouse gas emissions?",
        "Which statement reflects the consensus on climate model reliability?",
        "Which instrument is cost-effective for lowering emissions?"
    };

    string options[NUM_Q][4] = 
    {
        { "1) Burning fossil fuels for power and heat",
            "2) Volcanic eruptions",
            "3) Orbital changes",
        "4) Solar flares" },
        { "1) Orbital changes",
        "2) Orbital and solar variations",
        "3) Volcanic CO2 emissions",
        "4) Solar flares" },
        { "1) Expand renewable",
        "2) Subsidize fossil fuels",
        "3) Reduce efficiency standards",
        "4) Cut clean-tech research" },
        { "1) Models reproduce warming accurately",
        "2) Models predict cooling",
        "3) Models ignore greenhouse gases",
        "4) Models can't simulate precipitation" },
        { "1) Carbon pricing",
        "2) Leaving climate agreements",
        "3) Expanding coal power",
        "4) Halting clean-energy investment" }
    };

    // 1-based correct answers
    int correct[NUM_Q] = { 1, 2, 1, 1, 1 };

    // 2. Loop through questions
    for (int i = 0; i < NUM_Q; ++i) 
    {
        cout << (i + 1) << ". " << questions[i] << "\n";
        for (int j = 0; j < 4; ++j) 
        {
            cout << "   " << options[i][j] << "\n";
        }
        cout << "> ";
        cin >> choice;

        if (choice == correct[i]) 
        {
            cout << "Correct!\n\n";
            ++counter;
        } else {
            cout << "Incorrect.\n\n";
        }
    }

    // 3. Final feedback via switch
    switch (counter) {
        case 5:
            cout << "Excellent!\n";
            break;
        case 4:
            cout << "Very good!\n";
            break;
        default:
            cout << "Time to brush up on your knowledge of global warming.\n\n";
            // 4. List of references
            {
                string refs[] = {
                    "https://www.un.org/en/climatechange/science/causes-effects-climate-change",
                    "https://science.nasa.gov/climate-change/what-is-climate-change",
                    "https://www.noaa.gov/education/resource-collections/climate"
                };
                cout << "References:\n";
                for (int k = 0; k < 3; ++k) {
                    cout << " - " << refs[k] << "\n";
                }
            }
    }

    return 0;
}
