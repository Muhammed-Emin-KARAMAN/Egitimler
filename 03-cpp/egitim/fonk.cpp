#include <iostream>

using namespace std;

void fakBul(int sayi) {
    int fak=1;
    for (int i=2; i <= sayi; i++) {
        fak*=i;
    }
    cout<<"Faktoriyel: "<<fak<<endl;
}

int main() {
    int sayi;
    cout<<"Sayi: ";
    cin >> sayi;

    fakBul(sayi);
    return 0;
}