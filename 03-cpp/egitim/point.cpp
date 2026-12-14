#include <iostream>

using namespace std;

int main() {
    int a=5;
    int *p=&a;

    cout<<"Adres: "<<&a<<"\nAdres: "<<p<<"\nDeger: "<<*p<<endl;
    *p=6;
    cout<<"Yeni Deger: "<<a<<endl;
    return 0;
}