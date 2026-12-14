#include <iostream>

using namespace std;

class OYUNCU {
public:
    static int oyuncuSayisi;

    OYUNCU() {
        oyuncuSayisi++;
        cout<<"Yeni oyuncu olusturuldu."<<endl;
    }
};

int OYUNCU::oyuncuSayisi=0;

int main() {
    OYUNCU o1;
    OYUNCU o2;
    OYUNCU o3;
    OYUNCU o4;

    cout<<OYUNCU::oyuncuSayisi<<endl;
    return 0;
}