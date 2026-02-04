#include <iostream>  // SOLVED
#include <cmath> 
using namespace std;

void findShortest(int a, int b, int c) {
    int res1 = abs(c - a);
    int res2 = abs(c - b);
    
    if (res1 < res2) {
        cout << "Cat A" << endl;
    } else if (res1 > res2) {
        cout << "Cat B" << endl;
    } else {
        cout << "Mouse C" << endl;
    }
}

int main() {
    int number;
    cin >> number;

    
    int catA[100], catB[100], mouseC[100];

    for (int i = 0; i < number; i++) {
        cin >> catA[i] >> catB[i] >> mouseC[i];
    }

    for (int i = 0; i < number; i++) {
        findShortest(catA[i], catB[i], mouseC[i]);
    }

    return 0;
}
