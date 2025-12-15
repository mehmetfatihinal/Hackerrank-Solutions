#include <iostream>         //SOLVED
#include <vector>
#include <string>
#include <algorithm>
#include <math.h>
using namespace std;



int main() {
    long long int p,q; cin>>p>>q;
    bool found = false;
    for(long long int i=p;i<=q;i++){
        long long sq = i*i;
        
        int d= to_string(i).length();

        long long pow10 = pow(10,d);
        long long right = sq%pow10;
        long long left = sq/pow10;

        if ((right+left) == i){
            cout<<i<<" ";
            found = true;
        }
        
    }
    if(!found) {
            cout<<"INVALID RANGE"<<endl;
        }
    return 0;
}