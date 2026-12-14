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

    void bilgiYaz() {
        cout<<"Ad: "<<this->ad<<"\nMaas: "<<this->maas<<"\nId: "<<this->id<<endl;
    }
};

int main() {
    CALISAN cal1("Emin", 3000, 12);
    cal1.bilgiYaz();
    return 0;
}