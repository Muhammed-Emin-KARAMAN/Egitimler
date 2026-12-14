#include <iostream>

using namespace std;

int main() {
    const int i = 32;
    cout << i << endl;

    const int a[] = {10, 20, 30, 40, 50};
    cout << a[2] << endl;
    //a[2]=10; cosnt oldugu icin degistirilemez

    

    return 0;
}