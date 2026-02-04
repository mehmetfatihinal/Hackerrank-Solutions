#include <iostream>     //SOLVED
using namespace std;

int main() {
    int n, p; 
    cin >> n >> p;

    int front = p / 2;
    int back  = n / 2 - p / 2;

    cout << min(front, back);
    return 0;
}
