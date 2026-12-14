#include <iostream>

using namespace std;

struct ADRES {
    string sehir;
    int no;
};

struct CALISAN {
    int id;
    string ad;
    string bolum;
    ADRES *adres;
};

int main() {
    CALISAN cal;
    cal.id=12;
    cal.ad="Emin";
    cal.bolum="Bilisim";

    ADRES adres={"Kocaeli", 41};
    cal.adres=&adres;

    CALISAN *p=&cal;

    cout<<p->adres->sehir<<"\n"<<p->adres->no<<endl;
    return 0;
}