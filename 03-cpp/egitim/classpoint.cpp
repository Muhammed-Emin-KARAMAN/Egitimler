#include <iostream>

using namespace std;

class CALISAN {
private:
    string ad;
    int yas;

public:
    void adAta(string yeniAd) {
        ad=yeniAd;
    }

    string adAl() {
        return ad;
    }

    void yasAta(int yeniYas) {
        yas=yeniYas;
    }

    int yasAl() {
        return yas;
    }
};

int main() {
    CALISAN *p=new CALISAN();

    p->adAta("Emin");
    p->yasAta(21);

    cout<<p->adAl()<<"\n"<<p->yasAl()<<endl;
    delete p;
    return 0;
}