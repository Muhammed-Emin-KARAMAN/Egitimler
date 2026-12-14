#include <iostream>

using namespace std;

class CALISAN {
private:
    string ad;
    int maas;
    int id;

public:
    CALISAN() {
        this->ad="Bilgi Yok";
        this->maas=0;
        this->id=0;
    }

    CALISAN(string ad, int maas) {
        this->ad=ad;
        this->maas=maas;
        this->id=0;
    }

    CALISAN(string ad, int maas, int id) {
        this->ad=ad;
        this->maas=maas;
        this->id=id;
    }

    void bilgiYaz() {
        cout<<"Ad: "<<ad<<"\nMaas: "<<maas<<"\nId: "<<id<<endl;
    }
};

int main() {
    CALISAN cal1("Emin", 3000, 12);
    CALISAN cal2("Ahmet", 4000);
    CALISAN cal3;

    cal1.bilgiYaz();
    cal2.bilgiYaz();
    cal3.bilgiYaz();
    return 0;
}