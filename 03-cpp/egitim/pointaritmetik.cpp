#include <iostream>

using namespace std;

int main() {
    string dizi[]={"Emin", "Ahmet", "Mehmet"};
    string *p=dizi;

    cout<<p + 1<<"\n"<<*(p + 1)<<"\n"<<p[1]<<endl;
    return 0;
}