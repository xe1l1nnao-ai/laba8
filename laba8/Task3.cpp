#include <iostream>
using namespace std;

int countSignChanges(const int a[], int n) {
    int cnt = 0;
    for (int i = 0; i < n - 1; i++) {
        if (a[i] != 0 && a[i + 1] != 0 && (a[i] > 0) != (a[i + 1] > 0))
            cnt++;
    }
    return cnt;
}

int countZeros(const int a[], int n) {
    int cnt = 0;
    for (int i = 0; i < n; i++) if (a[i] == 0) cnt++;
    return cnt;
}

int main() {
    int n;
    cout << "Number of temperatures: ";
    cin >> n;
    int a[100];
    cout << "Temperatures: ";
    for (int i = 0; i < n; i++) cin >> a[i];

    cout << "Sign changes (ignoring zeros): " << countSignChanges(a, n) << "\n";
    cout << "Number of zeros: " << countZeros(a, n) << "\n";
    return 0;
}
