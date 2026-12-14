#include <iostream>

using namespace std;

struct CALISAN {
    int id;
    string ad;
    string bolum;
};

void goster(CALISAN *p) {
    p->id=30;
    cout<<"Id: "<<p->id<<"\nAd: "<<p->ad<<"\nBolum: "<<p->bolum<<endl;
}

void calisanGoster(CALISAN cal) {
    cal.id=30;
    cout<<"Id: "<<cal.id<<"\nAd: "<<cal.ad<<"\nBolum: "<<cal.bolum<<endl;
}

int main() {
    CALISAN cal1={12, "Emin", "Bilisim"};

    goster(&cal1);
    cout<<cal1.id<<endl;
    return 0;
}