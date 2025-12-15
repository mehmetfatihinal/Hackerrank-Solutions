#include <iostream>     // SOLVED
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

int main() {
    
    long long int b,w,bc,wc,z,t;

    cin>>t;
    long long int result;

    for(int i=0;i<t;i++){
        cin>>b>>w>>bc>>wc>>z;
        result = (min(bc,wc+z)* b) + (min(wc,bc+z)*w);
        cout<<result<<endl;
    }


    return 0;
}