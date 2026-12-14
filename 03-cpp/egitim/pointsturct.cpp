#include <iostream>

using namespace std;

struct CALISAN {
    int id;
    string ad;
    string bolum;
};

int main() {
    CALISAN cal1={12, "Emin", "Bilisim"};
    CALISAN *p=&cal1;

    cout<<cal1.ad<<"\n"<<p->bolum<<endl;
    return 0;
}