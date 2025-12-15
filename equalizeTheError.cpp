#include <iostream>         // SOLVED
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map>

using namespace std;

int main() {
    //tüm sayıların sayısı - en çok tekrar eden sayının sayısı

    int  number; // tüm sayı
    cin>>number;

    vector<int> dizi(number);
    unordered_map<int,int> sayac;

    for(int i=0;i<number;i++){
        cin>>dizi[i];
    }

   
 for(int sayi: dizi){
        sayac[sayi]++;
    }
    int encoktekrareden = dizi[0]; // dizideki ilk sayıya en cok tekrar eden dedik.
    int maxTekrar = 0;

    for (auto& p : sayac) {         // en fazla tekrar eden sayıyı ve bu sayının değerını bulmaya calısyoruz
        if (p.second > maxTekrar) { // p.first sayının değeri p.second kac defa tekrar ettiği
            maxTekrar = p.second;
            encoktekrareden = p.first;
        }
    }
    cout<<number-maxTekrar<<endl;
    return 0;
}