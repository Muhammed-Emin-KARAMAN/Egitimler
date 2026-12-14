#include <iostream>

using namespace std;

struct Employee {
    int id;
    string name;
    string department;
};

int main() {
    Employee employee1 = {112, "Muhammed Emin","Yazilim"};
    Employee *p = &employee1;

    cout << p->id<<endl;
    cout << employee1.name << endl;
    cout << p->department << endl;

    return 0;
}