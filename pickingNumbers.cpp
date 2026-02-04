#include <iostream>   // SOLVED
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> arr(n);
    for (int i = 0; i < n; i++) cin >> arr[i];

    int freq[101] = {0};

    for (int i = 0; i < n; i++) {
        freq[arr[i]]++;
    }

    int maxCount = 0;

    for (int i = 1; i < 100; i++) {
        int toplam = freq[i] + freq[i + 1];
        if (toplam > maxCount)
            maxCount = toplam;
    }

    cout << maxCount << endl;

    return 0;
}
