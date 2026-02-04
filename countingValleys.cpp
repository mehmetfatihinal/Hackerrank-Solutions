#include <iostream>     //SOLVED
using namespace std;

int countingValleys(int steps, string s){


    int tracker = 0, valley = 0;

    for(int i=0; i <= steps;i++){
        if(s[i] == 'D') tracker--;
        else if(s[i] == 'U') tracker++;
        if(s[i] == 'D'&& tracker == -1) valley++;
    }
    return valley;
}


int main(){

    int steps;
    string s;
    cin>>steps>>s;
    int result = countingValleys(steps,s);
    cout<<result<<endl;
    return 0;
}