#include <iostream>

using namespace std;

class OGRENCI {
public:
    string ad;
};

int main() {
    OGRENCI ogr1;
    OGRENCI ogr2;

    ogr1.ad="Emin";
    ogr2.ad="Muhammed";

    cout<<"Ogr 1: "<<ogr1.ad<<"\nOgr 2: "<<ogr2.ad<<endl;
    return 0;
}