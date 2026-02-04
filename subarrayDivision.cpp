#include <iostream> //SOLVED
using namespace std;

int main() {
    int arr[5]; 
    int number, sum, length, count = 0;
    
    cin >> number;
    for (int i = 0; i < number; i++) {
        cin >> arr[i];
    }
    
    cin >> sum >> length;

    for (int i = 0; i <= number - length; i++) {
        int toplam = 0;
        for (int j = 0; j < length; j++) {
            toplam += arr[i + j];
        }
        if (toplam == sum) {
            count++;
        }
    }

    cout << count << endl;

    return 0;
}
