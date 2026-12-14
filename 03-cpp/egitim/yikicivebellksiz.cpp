#include <iostream>

using namespace std;

class CALISAN {
public:
    string *s;
    int *i;

    CALISAN(string metin, int deger) {
        s=new string;
        i=new int;

        *s=metin;
        *i=deger;
    }

    void bilgiYaz() {
        cout<<"Metin: "<<*s<<" Deger: "<<*i<<endl;
    }

    ~CALISAN() {
        delete s;
        delete i;
        cout<<"Destructor cagrildi."<<endl;
    }
};

int main() {
    CALISAN *p=new CALISAN("Emin", 21);
    p->bilgiYaz();
    delete p;
    return 0;
}