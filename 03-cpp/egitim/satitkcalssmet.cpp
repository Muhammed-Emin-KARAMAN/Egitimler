#include <iostream>

using namespace std;

class MAT {
public:
    static void kupAl(int x) {
        cout<<x * x * x<<endl;
    }

    static void ikiEkle(int x) {
        cout<<x + 2<<endl;
    }
};

int main() {
    MAT::kupAl(3);
    MAT::ikiEkle(20);
    return 0;
}