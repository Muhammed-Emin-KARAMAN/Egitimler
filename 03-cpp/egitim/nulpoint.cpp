#include <iostream>

using namespace std;

int main() {
    int *p1=nullptr;
    int *p2=nullptr;

    p1=new int;
    *p1=10;

    p2=p1;
    delete p1;

    *p2=20;
    cout<<*p2<<endl;
    return 0;

    
}