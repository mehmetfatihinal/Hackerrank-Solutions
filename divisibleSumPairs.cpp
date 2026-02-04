#include <iostream>
using namespace std;

int main() {
    int size, division;
    int arr[100];
    cin >> size >> division;

    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }

    int count = 0;
    for (int i = 0; i < size; i++) {
        for (int j = i + 1; j < size; j++) {
            if ((arr[i] + arr[j]) % division == 0) {
                count++;
            }
        }
    }

    cout << count << endl;

    return 0;
}
