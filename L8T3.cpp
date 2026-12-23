#include <iostream>

using namespace std;

int countAlmostFull(const int a[], int n) {
    int count = 0;
    for (int i = 0; i < n - 1; i++) {
        if (a[i] <= 5 && a[i + 1] <= 5) {
            count++;
        }
    }
    return count;
}

int main() {
    const int n = 5;
    int a[n];

    for (int i = 0; i < n; i++) {
        cin >> a[i];
        if (a[i] < 0 || a[i] > 100) return 1;
    }

    cout << countAlmostFull(a, n) << "\n";

    return 0;
}