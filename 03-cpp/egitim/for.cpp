#include <iostream>

using namespace std;

int main(){
    int sayi;
    cout<<"Sayiyi girin: ";
    cin>>sayi;
    int faktoriyel=1;

    for(int i=1;i<= sayi;i++){
        faktoriyel*=i;
        cout<<faktoriyel<<endl;
    }
cout<<"Faktoriyel : "<<faktoriyel<<endl;


}