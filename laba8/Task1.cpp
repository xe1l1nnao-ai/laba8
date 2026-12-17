#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int n;
    cout << "Number of measurements: ";
    cin >> n;
    int a[100];
    cout << "Temperatures: ";
    for (int i = 0; i < n; i++) cin >> a[i];

    double sum = 0;
    for (int i = 0; i < n; i++) sum += a[i];
    double avg = sum / n;

    cout << "Average = " << avg << "\n";
    cout << "Indices with deviation > 5: ";
    double maxDev = 0;
    for (int i = 0; i < n; i++) {
        double dev = fabs(a[i] - avg);
        if (dev > 5) cout << i << " ";
        if (dev > maxDev) maxDev = dev;
    }
    cout << "\nMax absolute deviation = " << maxDev << "\n";
    return 0;
}