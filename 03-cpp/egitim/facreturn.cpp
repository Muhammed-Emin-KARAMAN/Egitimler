#include <iostream>

using namespace std;

int top(int a, int b, int c) {
    return a + b + c;
}

int main() {
    int a = top(1, 2, 3);
    cout << "a: " << a << endl;

    return 0;
}