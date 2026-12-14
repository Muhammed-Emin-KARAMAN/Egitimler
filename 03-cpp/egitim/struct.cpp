#include <iostream>

using namespace std;

struct CALISAN {
    int id;
    string ad;
    string bolum;
};

int main() {
    CALISAN cal1={12, "Emin", "Bilisim"};

    cout<<cal1.ad<<endl;
    cal1.ad="Muhammed Emin";
    cout<<cal1.ad<<endl;
    return 0;
}