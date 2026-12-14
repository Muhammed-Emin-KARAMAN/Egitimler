#include <iostream>

using namespace std;

int main() {
    int islem;

    cout<<"Islemi Giriniz: ";
    cin >> islem;

    switch (islem) {
        case 1:
            cout<<"1. islem secildi."<<endl;
            break;
        case 2:
            cout<<"2. islem secildi."<<endl;
            break;
        case 3:
            cout<<"3. islem secildi."<<endl;
            break;
        case 4:
            cout<<"4. islem secildi."<<endl;
            break;
        default:
            cout<<"Gecersiz islem."<<endl;
            break;
    }
    return 0;
}