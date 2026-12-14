#include <iostream>

using namespace std;

void selamVer() {
    cout<<"Merhaba"<<endl;
}

void selamVer(string ad) {
    cout<<"Merhaba "<<ad<<endl;
}

void selamVer(string ad1, string ad2) {
    cout<<"Merhaba "<<ad1<<", "<<ad2<<endl;
}

int main() {
    selamVer();
    selamVer("Emin");
    selamVer("Emin", "Muhammed");
    return 0;
}