#include <iostream>         // SOLVED
using namespace std;

int main() {
    int p, d, m, s;
    cin >> p >> d >> m >> s;

    int count = 0;
    int total = 0;
    int price = p;

    while (total + price <= s) {
        total += price;
        count++;

        if (price - d >= m) {
            price -= d;
        } else {
            price = m;
        }
    }

    cout << count;
    return 0;
}
