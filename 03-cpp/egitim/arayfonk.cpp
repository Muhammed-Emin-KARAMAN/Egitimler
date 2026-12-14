#include <iostream>

using namespace std;

void diziYaz(int *p, int boyut) {
    for (int i=0; i < boyut; i++) {
        cout<<p[i]<<endl;
    }
}

int main() {
    int a[]={1, 2, 3, 4, 5};
    diziYaz(a, 5);
    return 0;
}