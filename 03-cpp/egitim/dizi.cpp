#include <iostream>

using namespace std;

int main() {
    int dizi[3];
    dizi[0]=10;
    dizi[1]=20;
    dizi[2]=30;

    int dizi2[]={10, 20, 30, 40};

    double dizi3[]={1.2, 3.5, 4.6, 7.6};
    for (int i=0; i < 4; i++) {
        cout<<i<<". index: "<<dizi3[i]<<endl;
    }

    string dizi4[4];
    for (int i=0; i < 4; i++) {
        cin >> dizi4[i];
    }
    for (int i=0; i < 4; i++) {
        cout<<i<<". index: "<<dizi4[i]<<endl;
    }
    return 0;
}