#include <iostream>
#include <algorithm> // sort için
using namespace std;

int main() {
    int n;
    cin >> n;

    int arr[1000]; // n <= 1000 varsayıyoruz
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // 1) Sırala: aynı değerler yan yana gelsin
    sort(arr, arr + n);

    // 2) Yan yana eşleşenleri say
    int count = 0;
    for (int i = 0; i < n - 1; ) {           // i < n-1 önemli (i+1 kullanıyoruz)
        if (arr[i] == arr[i + 1]) {          // bir çift bulundu
            count++;
            i += 2;                          // bu iki çorabı kullandık, ikisini de atla
        } else {
            i += 1;                          // çift değil, bir adım ilerle
        }
    }

    cout << count << endl;
    return 0;
}
