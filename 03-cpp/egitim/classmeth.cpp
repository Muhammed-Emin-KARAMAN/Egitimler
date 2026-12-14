#include <iostream>

using namespace std;

class OGRENCI {
public:
    string ad;

    void adYaz() {
        cout<<"Adim: "<<ad<<endl;
    }
};

int main() {
    OGRENCI ogr1;
    OGRENCI ogr2;

    ogr1.ad="Emin";
    ogr2.ad="Muhammed";

    ogr1.adYaz();
    ogr2.adYaz();
    return 0;
}