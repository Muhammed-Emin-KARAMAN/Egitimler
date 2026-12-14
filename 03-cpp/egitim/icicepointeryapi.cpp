#include <iostream>

using namespace std;

struct Address {
    string cityName;
    int No;
};

struct Employee {
    int id;
    string name;
    string department;
    Address *address;
};

int main() {
    Employee employee;
    employee.id = 12;
    employee.name = "Muhamme Emin";
    employee.department = "Yazilim";

    Address address = {"Kocaeli", 41};
    employee.address = &address;

    Employee *p = &employee;
    cout << p->id<<endl;
    cout << p->name<<endl;
    cout<< p->department<<endl;

    cout << p->address->cityName << endl;
    cout << p->address->No << endl;

    return 0;
}