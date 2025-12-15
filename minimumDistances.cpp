#include <iostream>     // SOLVED
#include <climits>
using namespace std;

int main() {
    int n;
    cin >> n;

    int arr[100000];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int minDist = INT_MAX;
    bool found = false;

    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                int dist = j - i;

                if (dist < minDist) {
                    minDist = dist;
                }

                found = true;
            }
        }
    }

    if (!found) {
        cout << -1;
    } else {
        cout << minDist;
    }

    return 0;
}
