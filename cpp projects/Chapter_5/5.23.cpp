/* Egg-timer program */
#include <iostream>
using namespace std;

int main() {
    const int n = 9;

    for (int i = 0; i < n; ++i) 
    {
        if (i == 0 || i == n - 1) 
        {
            // top or bottom border
            for (int j = 0; j < n; ++j) 
                cout << '#';

        } 
        else 
        {
            cout << '#';  // left border

            // determine how “deep” we are into the hourglass
            int layer = (i <= n/2 ? i : (n - 1 - i)); // layer = 1, 2, 3, 4, 3, 2, 1
            int spaces = layer - 1; // number of spaces on each side, 0, 1, 2, 3, 2, 1, 0
            int stars  = (n - 2) - 2 * spaces; // number of stars, 7, 5, 3, 1, 3, 5, 7

            for (int j = 0; j < spaces; ++j) cout << ' ';
            for (int j = 0; j < stars;  ++j) cout << '*';
            for (int j = 0; j < spaces; ++j) cout << ' ';

            cout << '#';  // right border
        }
        cout << '\n';
    }
    return 0;
}
