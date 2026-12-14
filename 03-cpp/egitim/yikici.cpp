#include <iostream>

using namespace std;

class CALISAN {
public:
    CALISAN() {
        cout<<"Constructor cagrildi."<<endl;
    }

    ~CALISAN() {
        cout<<"Destructor cagrildi."<<endl;
    }
};

int main() {
    CALISAN *p=new CALISAN();
    delete p;
    return 0;
}