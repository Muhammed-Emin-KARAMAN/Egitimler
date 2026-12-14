#include <iostream>

using namespace std;

int main() {
    int array[3];
    array[0] = 10;
    array[1] = 20;
    array[2] = 30;

    int array2[] = {10, 20, 30, 40};

    double array3[] = {1.2, 3.5, 4.6, 7.6};
    for (int i = 0; i < 4; i++) {
        cout << i << ", index degeri: " << array3[i] << endl;
    }

    string array4[4];
    for (int i = 0; i < 4; i++) {
        cin >> array4[i];
    }
    for (int i = 0; i < 4; i++) {
        cout << i << ", index degeri: " << array4[i] << endl;
    }

    return 0;
}