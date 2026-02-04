#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
#include <map>
#include <set>
#include <limits> // SOLVED
using namespace std;

int formingMagicSquare(vector<vector<int>> s) {
    vector<vector<int>> magics = {
        {8,1,6, 3,5,7, 4,9,2},
        {6,1,8, 7,5,3, 2,9,4},
        {4,9,2, 3,5,7, 8,1,6},
        {2,9,4, 7,5,3, 6,1,8},
        {8,3,4, 1,5,9, 6,7,2},
        {4,3,8, 9,5,1, 2,7,6},
        {6,7,2, 1,5,9, 8,3,4},
        {2,7,6, 9,5,1, 4,3,8}
    };

    vector<int> flat(9);
    int idx = 0;
    for(int i=0;i<3;++i)
        for(int j=0;j<3;++j)
            flat[idx++] = s[i][j];

    int min_cost = INT_MAX;
    for(const auto &m : magics){
        int cost = 0;
        for(int i=0;i<9;++i)
            cost += abs(flat[i] - m[i]);
        min_cost = min(min_cost, cost);
    }
    return min_cost;
}

int main(){
    vector<vector<int>> s(3, vector<int>(3));
    for(int i=0;i<3;i++)
        for(int j=0;j<3;j++)
            cin >> s[i][j];

    cout << formingMagicSquare(s) << endl;
    return 0;
}
