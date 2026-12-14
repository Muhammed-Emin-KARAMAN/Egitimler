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
    ADRES adres;
};

int main() {
    CALISAN cal={12, "Emin", "Bilisim", {"Kocaeli", 5}};

    cout<<cal.id<<"\n"<<cal.ad<<"\n"<<cal.bolum<<"\n"<<cal.adres.sehir<<"\n"<<cal.adres.no<<endl;
    return 0;
}