#include <iostream>

using namespace std;

void factoriyel(int sayi) {
    int faktoriyel = 1;
    for (int i = 2; i <= sayi; i++) {
        faktoriyel *= i;
    }
    cout << "Faktoriyel: " << faktoriyel << endl;
}

int main() {
    int sayi;
    cout << "Sayiyi Giriniz: ";
    cin >> sayi;

    factoriyel(sayi);

    return 0;
}