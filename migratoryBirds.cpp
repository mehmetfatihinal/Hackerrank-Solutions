#include <iostream> //SOLVED
using namespace std;

int findMostFrequent(long long int number, long long int arr[]) {
    int count[6] = {0}; // index 1–5 kullanılacak

    // Her türü say
    for (int i = 0; i < number; i++) {
        if (arr[i] >= 1 && arr[i] <= 5) {
            count[arr[i]]++;
        }
    }

    // En çok geçen türü bul
    int maxCount = count[1];
    int birdType = 1;

    for (int i = 2; i <= 5; i++) {
        if (count[i] > maxCount) {
            maxCount = count[i];
            birdType = i;
        }
    }

    return birdType;
}

int main() {
    long long int number, arr[200000];
    cin >> number;

    for (int i = 0; i < number; i++) {
        cin >> arr[i];
    }

    int result = findMostFrequent(number, arr);
    cout << result << endl;

    return 0;
}
