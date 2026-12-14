#include <iostream>

using namespace std;

class CALISAN {
private:
    string ad;
    int yas;
    int maas;

public:
    CALISAN(string ad, int yas, int maas) {
        this->ad=ad;
        this->yas=yas;
        this->maas=maas;
    }

    friend class TEST;
};

class TEST {
public:
    static void bilgiYaz(CALISAN cal) {
        cout<<cal.ad<<" "<<cal.yas<<" "<<cal.maas<<endl;
    }
};

int main() {
    CALISAN cal1("Emin", 21, 4000);
    TEST::bilgiYaz(cal1);
    return 0;
}