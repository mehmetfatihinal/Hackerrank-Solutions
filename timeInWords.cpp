#include <iostream>     //SOLVED
#include <vector>
using namespace std;

int main() {
    int h, m;
    cin >> h >> m;

    vector<string> w = {
        "", "one", "two", "three", "four", "five", "six",
        "seven", "eight", "nine", "ten", "eleven", "twelve",
        "thirteen", "fourteen", "quarter", "sixteen",
        "seventeen", "eighteen", "nineteen", "twenty",
        "twenty one", "twenty two", "twenty three",
        "twenty four", "twenty five", "twenty six",
        "twenty seven", "twenty eight", "twenty nine", "half"
    };

    if (m == 0) {
        cout << w[h] << " o' clock";
    }
    else if (m == 15) {
        cout << "quarter past " << w[h];
    }
    else if (m == 30) {
        cout << "half past " << w[h];
    }
    else if (m == 45) {
        cout << "quarter to " << w[h + 1];
    }
    else if (m < 30) {
        if (m == 1)
            cout << "one minute past " << w[h];
        else
            cout << w[m] << " minutes past " << w[h];
    }
    else { // m > 30
        int rem = 60 - m;
        if (rem == 1)
            cout << "one minute to " << w[h + 1];
        else
            cout << w[rem] << " minutes to " << w[h + 1];
    }

    return 0;
}
