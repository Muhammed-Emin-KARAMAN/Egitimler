#include <iostream>

using namespace std;

int main() {
    string sysAd="emin";
    string sysSifre="12345";
    string ad, sifre;
    int hak=3;

    while (true) {
        cout<<"Kullanici Adi: ";
        cin >> ad;
        cout<<"Parola: ";
        cin >> sifre;

        if (sysAd == ad && sysSifre == sifre) {
            cout<<"Hosgeldiniz..."<<endl;
            break;
        } else if (sysAd != ad && sysSifre == sifre) {
            cout<<"Kullanici Adi Hatali..."<<endl;
            hak--;
        } else if (sysAd == ad && sysSifre != sifre) {
            cout<<"Parola Hatali..."<<endl;
            hak--;
        } else {
            cout<<"Kullanici Adi ve Parola Hatali..."<<endl;
            hak--;
        }

        if (hak == 0) {
            cout<<"Giris Hakkiniz Bitti..."<<endl;
            break;
        }
    }
    return 0;
}