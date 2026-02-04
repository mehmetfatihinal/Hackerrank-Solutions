#include <iostream>         // SOLVED
#include <algorithm> 
using namespace std;

int main() {
    long long int budget, keyboard, drive;
    cin >> budget >> keyboard >> drive;

    long long int keyboardArr[1000];
    long long int driveArr[1000];

    for (int i = 0; i < keyboard; i++)
        cin >> keyboardArr[i];
    for (int j = 0; j < drive; j++)
        cin >> driveArr[j];

    long long int best = -1; 

    for (int i = 0; i < keyboard; i++) {
        for (int j = 0; j < drive; j++) {
            long long int total = keyboardArr[i] + driveArr[j];
            if (total <= budget) {
                best = max(best, total);
            }
        }
    }

    cout << best << endl;
    return 0;
}
