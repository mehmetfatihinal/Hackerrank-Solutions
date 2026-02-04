#include <iostream> //SOLVED
using namespace std;
int getMax(int number, int arr[1000]){
    int i;
    
    int max=arr[0];
    int countmax=0;
    for (i=0;i<number;i++){
        if(arr[i]>max){ max=arr[i];
        countmax++;
        }
    }
    return countmax;
}
int getMin(int number, int arr[1000]){
    int i;
    int min=arr[0];
    int countmin=0;
    for (i=0;i<number;i++){
        if(arr[i]<min){ min=arr[i];
        countmin++;
        }
    }
    return countmin;
}
int main(){
    int number;
    cin>>number;
    int arr[1000];
    for(int i=0;i<number;i++){
        cin>>arr[i];
    }
    int result=getMax(number,arr);
    int result1=getMin(number,arr);

    cout<<result<<" "<<result1<<endl;

    return 0;
}