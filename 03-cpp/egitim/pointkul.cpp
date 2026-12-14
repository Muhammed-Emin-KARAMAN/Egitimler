#include <iostream>

using namespace std;

void degerDegistir(int *ptr) {
    *ptr = 20;
    cout << "Fonksiyon Icindeki Deger: " << *ptr << endl;
}

int main() {
    int a = 10;
    cout << "a'nin degeri: " << a << endl;
    degerDegistir(&a);
    cout << "a'nin yeni degeri: " << a << endl;

    return 0;
}