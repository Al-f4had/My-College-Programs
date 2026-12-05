#include <iostream>
using namespace std;

int main() {
    int a[2][2][2];

    cout << "Enter 8 elements of the 3D array:" << endl;

    // input
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            for (int k = 0; k < 2; k++) {
                cin >> a[i][j][k];
            }
        }
    }

    // Displey
    cout << "\n3D Array is:" << endl;

    for (int i = 0; i < 2; i++) {
        cout << "Layer " << i + 1 << ":" << endl;

        for (int j = 0; j < 2; j++) {
            for (int k = 0; k < 2; k++) {
                cout << a[i][j][k] << " ";
            }
            cout << endl;
        }

        cout << endl;
    }

    return 0;
}