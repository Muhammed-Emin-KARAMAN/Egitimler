#include <iostream>

using namespace std;

void degerDegistir(int *p) {
    *p=20;
    cout<<"Fonksiyon ici: "<<*p<<endl;
}

int main() {
    int a=10;
    cout<<"a: "<<a<<endl;
    degerDegistir(&a);
    cout<<"Yeni a: "<<a<<endl;
    return 0;
}