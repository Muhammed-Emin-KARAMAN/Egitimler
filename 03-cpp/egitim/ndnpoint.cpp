#include <iostream>

using namespace std;

class CALISAN {
private:
    string ad;
    int maas;
    int id;

public:
    CALISAN(string ad, int maas, int id) {
        this->ad=ad;
        this->maas=maas;
        this->id=id;
    }

    void adAta(string ad) {
        this->ad=ad;
    }

    void bilgiYaz() {
        cout<<"Ad: "<<ad<<"\nMaas: "<<maas<<"\nId: "<<id<<endl;
    }
};

void deneme(CALISAN *p) {
    p->adAta("Yeni Ad");
    p->bilgiYaz();
}

int main() {
    CALISAN cal1("Emin", 3000, 12);
    deneme(&cal1);
    cal1.bilgiYaz();
    return 0;
}