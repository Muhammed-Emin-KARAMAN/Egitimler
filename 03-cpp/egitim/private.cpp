#include <iostream>

using namespace std;

class CALISAN {
private:
    string ad;

public:
    void adAta(string yeniAd) {
        ad=yeniAd;
    }

    string adAl() {
        return ad;
    }
};

int main() {
    CALISAN cal1;

    cal1.adAta("Emin");
    cout<<cal1.adAl()<<endl;
    return 0;
}