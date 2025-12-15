#include <iostream>     //SOLVED
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

int main() {
    long long int n,d; cin>>n>>d;
    long long int arr[20000];
    int counter = 0;
    for (int i=0;i<n;i++){
        cin>>arr[i];
    }

    for(int k=0;k<n;k++){
        for(int p=k+1;p<n;p++){
            if (arr[p]-arr[k] == d){
                for(int j=p+1;j<n;j++){
                    if (arr[j]-arr[p]==d){
                        counter++;
                    }
                }
            }
        }
    }
    cout<<counter;
    
    return 0;
}