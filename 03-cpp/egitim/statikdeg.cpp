#include <iostream>

using namespace std;

void testFonk() {
    static int i=3;
    i++;
    cout<<"i degeri: "<<i<<endl;
}

int main() {
    testFonk();
    testFonk();
    testFonk();
    return 0;
}