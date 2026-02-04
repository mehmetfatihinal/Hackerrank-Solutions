#include <iostream> // SOLVED
using namespace std;

int main(){
    int number; cin>>number;

    if (number%2==1){
        cout<<"Weird"<<endl;
    }
    else {
        if(number>=2 && number<=5){
            cout<<"Not Weird"<<endl;
        }
        else if(number>=6 && number<=20) {
            cout<<"Weird"<<endl;
        }
        else {
            cout<<"Not Weird"<<endl;
        }
    }
    
}