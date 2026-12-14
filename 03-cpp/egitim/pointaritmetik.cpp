#include <iostream>

using namespace std;

int main() {
    string dizi[] = {"Mustafa", "Murat", "Coskun"};
    string *p = dizi;

    cout << p + 1 << endl;
    cout << *(p + 1) << endl;
    cout << p[1] << endl;

    return 0;
}