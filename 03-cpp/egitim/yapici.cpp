#include <iostream>

using namespace std;

class CALISAN {
private:
    string ad;
    int maas;
    int id;

public:
    CALISAN(string yeniAd, int yeniMaas, int yeniId) {
        ad=yeniAd;
        maas=yeniMaas;
        id=yeniId;
    }

    void bilgiYaz() {
        cout<<"Ad: "<<ad<<"\nMaas: "<<maas<<"\nId: "<<id<<endl;
    }
};

int main() {
    CALISAN cal1("Emin", 3000, 12);
    cal1.bilgiYaz();
    return 0;
}