#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main(){
    int i = 4;
    double d = 4.0;
    string s = "HackerRank ";

    int newInt;
    double newDouble;
    string newString;

    cin >> newInt;
    cin >> newDouble;
    cin.ignore(); 
    getline(cin, newString);

    cout << i + newInt << endl;

    cout << fixed << setprecision(1) << d + newDouble << endl;

    cout << s + newString << endl;

    return 0;
}
