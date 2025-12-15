#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;   // n kişi sayısı m konu sayısı

    vector<string> topics(n);
    for (int i = 0; i < n; i++) {
        cin >> topics[i];
    }

    int maxTopics = 0;
    int teamCount = 0;

    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {

            int knownTopics = 0;

            for (int k = 0; k < m; k++) {
                if (topics[i][k] == '1' || topics[j][k] == '1') {
                    knownTopics++;
                }
            }

            if (knownTopics > maxTopics) {
                maxTopics = knownTopics;
                teamCount = 1;
            }
            else if (knownTopics == maxTopics) {
                teamCount++;
            }
        }
    }

    cout << maxTopics << endl;
    cout << teamCount << endl;

    return 0;
}
