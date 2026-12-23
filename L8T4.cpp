#include <iostream>

using namespace std;

void reservePlaces(int a[][4], int rows) {
    for (int j = 0; j < 4; j++) {
        int sum = 0;
        for (int i = 0; i < rows; i++) {
            sum += a[i][j];
        }

        if (sum >= 40) {
            for (int i = 0; i < rows; i++) {
                if (a[i][j] > 0) {
                    a[i][j]--;
                }
            }
        }
    }
}

int main() {
    const int n = 4;
    int a[n][4];

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < 4; j++) {
            cin >> a[i][j];
            if (a[i][j] < 0 || a[i][j] > 100) return 1;
        }
    }

    cout << "----------------------------------\n";

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < 4; j++) {
            cout << a[i][j] << " ";
        }
        cout << "\n";
    }

    reservePlaces(a, n);

    cout << "----------------------------------\n";

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < 4; j++) {
            cout << a[i][j] << " ";
        }
        cout << "\n";
    }

    return 0;
}