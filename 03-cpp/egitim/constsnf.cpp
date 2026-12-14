#include <iostream>

using namespace std;

class TEST {
private:
    int a;

public:
    TEST(int a) {
        this->a=a;
    }

    int degerAl() const {
        return this->a;
    }
};

void yazdir(const TEST &t) {
    cout<<t.degerAl()<<endl;
}

int main() {
    TEST t1(10);
    yazdir(t1);
    return 0;
}