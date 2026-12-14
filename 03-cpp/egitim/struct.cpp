#include <iostream>

using namespace std;

struct Employee {
    int id;
    string name;
    string department;
};

int main() {
    Employee employee1 = {1, "Muhammed Emin", "Yazilim"};

    cout << employee1.name << endl;
    employee1.name = "Muhammed_emin karaman";
    cout << employee1.name << endl;

    return 0;
}