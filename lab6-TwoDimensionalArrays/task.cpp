#include <iostream>
#include <iomanip>

using namespace std;

int main()
{
    const int MAX_SIZE = 10;

    int m, n;
    double a[MAX_SIZE][MAX_SIZE];
    double sum = 0.0;

    cout << "Enter number of rows m (1-10): ";
    if (!(cin >> m) || m < 1 || m > MAX_SIZE) {
        cout << "Input error: m must be from 1 to 10\n";
        return 1;
    }

    cout << "Enter number of columns n (1-10): ";
    if (!(cin >> n) || n < 1 || n > MAX_SIZE) {
        cout << "Input error: n must be from 1 to 10\n";
        return 1;
    }

    cout << "Enter matrix elements:\n";

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cout << "a[" << i + 1 << "][" << j + 1 << "] = ";

            if (!(cin >> a[i][j])) {
                cout << "Input error\n";
                return 1;
            }
        }
    }

    cout << "\nInitial matrix:\n";

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cout << setw(8) << a[i][j];
        }
        cout << '\n';
    }

    cout << "\nMinimum elements of columns:\n";

    for (int j = 0; j < n; j++) {
        double minValue = a[0][j];

        for (int i = 1; i < m; i++) {
            if (a[i][j] < minValue) {
                minValue = a[i][j];
            }
        }

        cout << "Column " << j + 1 << ": " << minValue << '\n';
        sum += minValue;
    }

    cout << fixed << setprecision(2);
    cout << "\nSum of column minimums = " << sum << '\n';

    return 0;
}