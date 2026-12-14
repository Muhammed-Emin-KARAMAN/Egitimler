#include <iostream>

using namespace std;

int main(){

int a=10,b=4;
int islem;
cout<<"Hesap Makinesi Programina Hos geldiniz.\n";

cout<<"1-Islem : Toplama islemi"<<endl;
cout<<"2-Islem : Cikarma islemi"<<endl;
cout<<"3-Islem : Carpma islemi"<<endl;
cout<<"4-Islem : Bolme islemi"<<endl;

cin>>islem;

if(islem==1){
    cout<<"Sonuc = "<<a+b<<endl;
}
    if(islem==2){
    cout<<"Sonuc = "<<a-b<<endl;
}
    else    if(islem==3){
    cout<<"Sonuc = "<<a*b<<endl;
}
        else    if(islem==4){
    cout<<"Sonuc = "<<(float)a/b<<endl;
}
return 0;
}