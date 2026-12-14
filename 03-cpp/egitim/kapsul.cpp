#include <iostream>

using namespace std;

class CALISAN {
private:
    string ad;
    int yas;

public:
    void yasAta(int yeniYas) {
        if (yeniYas < 0) {
            cout<<"Gecersiz yas."<<endl;
        } else {
            yas=yeniYas;
        }
    }

    int yasAl() {
        return yas;
    }

    void adAta(string yeniAd) {
        ad=yeniAd;
    }

    string adAl() {
        return ad;
    }
};

int main() {
    CALISAN cal1;

    cal1.adAta("Emin");
    cal1.yasAta(-5);
    cal1.yasAta(21);

    cout<<cal1.adAl()<<" - "<<cal1.yasAl()<<endl;
    return 0;
}