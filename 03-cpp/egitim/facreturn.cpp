#include <iostream>

using namespace std;

int topla(int a, int b, int c) {
    return a + b + c;
}

int main() {
    int sonuc=topla(1, 2, 3);
    cout<<"Sonuc: "<<sonuc<<endl;
    return 0;
}