#include <iostream>

using namespace std;

struct Employee {
    int id;
    string name;
    string department;
};

void elemangoster(Employee *employee) {
    employee->id = 30;
    cout << "Id: " << employee->id << endl;
    cout << "Isim: " << employee->name << endl;
    cout << "Departman: " << employee->department << endl;
}

int main() {
    Employee employee1 = {212, "Muhammed Emin Karaman","Yazilim"};

    elemangoster(&employee1);
    cout << employee1.id << endl;

    return 0;
}