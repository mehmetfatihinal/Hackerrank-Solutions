#include <iostream>         // SOLVED
#include <vector>
#include <string>
#include <algorithm>

using namespace std;
int jumpingOnClouds(int c[100], int number){
    int currentIndex = 0, count = 0;

    while (currentIndex < number - 1){
        if (currentIndex + 2 < number && c[currentIndex + 2] == 0){
            currentIndex+=2;
        }
        else {
            currentIndex++;
        }
        count++;
        
    }
    return count;
}
int main() {
    int number;
    cin>>number;
    int arr[100];

    for (int i=0;i<number;i++){
        cin>>arr[i];
    }
    int count = jumpingOnClouds(arr,number);
    cout<<count;
    return 0;
}