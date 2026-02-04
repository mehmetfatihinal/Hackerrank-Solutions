#include <iostream> //SOLVED
using namespace std;

int main(){
    int butun_yemek, annanin_yemedigi,arr[100000],borc,odenen;
    int toplam=0;
    cin>>butun_yemek>>annanin_yemedigi;
    for(int i=0;i<butun_yemek;i++){
        cin>>arr[i];
    }
    for (int i = 0; i < butun_yemek; i++)
    {
        toplam+=arr[i];
    }
    borc = (toplam-arr[annanin_yemedigi])/2;
    cin>>odenen;
    if(odenen==borc){
        cout<<"Bon Appetit"<<endl;
    }
    else {
        cout<<odenen-borc<<endl;
    }


    return 0;
}