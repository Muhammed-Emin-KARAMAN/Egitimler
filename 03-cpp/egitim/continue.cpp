#include <iostream>

using namespace std;

int main() {
    string sys_username = "muhammed_emin";
    string sys_password = "123456";
    string username, password;
    int giris_hakki = 3;

    while (true) {
        cout << "Kullanici Adi: ";
        cin >> username;
        cout << "Parola: ";
        cin >> password;

        if (sys_username == username && sys_password == password) {
            cout << "Hosgeldiniz..." << endl;
            break;
        } else if (sys_username != username && sys_password == password) {
            cout << "Kullanici Adi Hatali..." << endl;
            giris_hakki--;
        } else if (sys_username == username && sys_password != password) {
            cout << "Parola Hatali..." << endl;
            giris_hakki--;
        } else {
            cout << "Kullanici Adi ve Parola Hatali..." << endl;
            giris_hakki--;
        }

        if (giris_hakki == 0) {
            cout << "Giris Hakkiniz Bitti..." << endl;
            break;
        }
    }

    return 0;
}