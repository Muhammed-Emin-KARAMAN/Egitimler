#include <iostream>

using namespace std;

int main() {
    int matris[3][3] = {
        {9, 2, 3},
        {4, 9, 6},
        {7, 8, 9}
    };

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << matris[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}