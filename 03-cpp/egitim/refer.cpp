#include <iostream>

using namespace std;

void degerDegistir(int &ref) {
    ref=20;
}

int main() {
    int a=10;
    cout<<"a: "<<a<<endl;
    degerDegistir(a);
    cout<<"Yeni a: "<<a<<endl;
    return 0;
}