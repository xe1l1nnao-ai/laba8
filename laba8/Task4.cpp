#include <iostream>
using namespace std;

void clampByRow(int a[][4], int rows) {
    for (int r = 0; r < rows; r++) {
        int sum = 0;
        for (int c = 0; c < 4; c++) sum += a[r][c];
        int avg = sum / 4; // integer division = truncation toward zero
        for (int c = 0; c < 4; c++)
            if (a[r][c] < avg) a[r][c] = avg;
    }
}

int main() {
    int rows;
    cout << "Number of rows: ";
    cin >> rows;
    int a[50][4];
    cout << "Elements (4 per row):\n";
    for (int r = 0; r < rows; r++)
        for (int c = 0; c < 4; c++)
            cin >> a[r][c];

    clampByRow(a, rows);

    cout << "Result:\n";
    for (int r = 0; r < rows; r++) {
        for (int c = 0; c < 4; c++) cout << a[r][c] << " ";
        cout << "\n";
    }
    return 0;
}