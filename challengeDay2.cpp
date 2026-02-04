#include <iostream> // SOLVED
#include <stdlib.h>
#include <cmath>
using namespace std;

int main(){
    double cost;
    int tip,tax;
    cin>>cost>>tip>>tax;  

    int result = round(((cost/100)*tip)+((cost/100)*tax)+cost);

    
    
   

    cout<<result<<endl;



    return 0;
}