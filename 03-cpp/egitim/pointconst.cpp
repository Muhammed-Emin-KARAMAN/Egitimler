#include <iostream>

using namespace std;

void diziyaz(const int *p1, const int *p2) {
    for (; p1 != p2; p1++) {
        cout << "Eleman: " << *p1 << endl;
    }
}

int main() {
    int dizi[] = {10, 20, 30, 40, 50, 60, 70, 80, 90, 100};
    diziyaz(dizi + 2, dizi + 7);

    return 0;
}