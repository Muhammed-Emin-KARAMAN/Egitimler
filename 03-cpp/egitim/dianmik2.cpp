#include <iostream>

using namespace std;

int main() {
    int *p;
    int boyut;

    cout << "Kac deger saklayacaksiniz: ";
    cin >> boyut;

    p = new int[boyut];

    for (int i = 0; i < boyut; i++) {
        cout << "Deger: ";
        cin >> p[i];
    }

    for (int i = 0; i < boyut; i++) {
        cout << "Eleman: " << p[i] << endl;
    }

    delete[] p;

    return 0;
}