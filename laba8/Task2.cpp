#include <iostream>
#include <climits>
using namespace std;

int main() {
    int t[4][4];
    cout << "Temperatures of 4 stations for 4 days (rows = days):\n";
    for (int d = 0; d < 4; d++)
        for (int s = 0; s < 4; s++)
            cin >> t[d][s];

    int minDiff = INT_MAX, minDay = 0, belowZeroDays = 0;

    for (int d = 0; d < 4; d++) {
        int mx = t[d][0], mn = t[d][0];
        bool allBelow = true;
        for (int s = 0; s < 4; s++) {
            if (t[d][s] > mx) mx = t[d][s];
            if (t[d][s] < mn) mn = t[d][s];
            if (t[d][s] >= 0) allBelow = false;
        }
        int diff = mx - mn;
        cout << "Day " << d + 1 << ": diff = " << diff << "\n";
        if (diff < minDiff) { minDiff = diff; minDay = d; }
        if (allBelow) belowZeroDays++;
    }
    cout << "Day with smallest diff: " << minDay + 1
        << " (diff " << minDiff << ")\n";
    cout << "Days when all below zero: " << belowZeroDays << "\n";
    return 0;
}
