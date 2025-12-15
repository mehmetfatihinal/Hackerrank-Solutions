#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n, c, m;
        cin >> n >> c >> m;

        int chocolates = n / c;      
        int wrappers = chocolates;   

        while (wrappers >= m) {
            int freeChoco = wrappers / m;
            chocolates += freeChoco;
            wrappers = freeChoco + (wrappers % m);
        }

        cout << chocolates << endl;
    }

    return 0;
}
