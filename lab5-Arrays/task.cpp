#include <iostream>
#include <iomanip>

using namespace std;

const int MAX_SIZE = 100;

int main()
{
    int n;
    double a[MAX_SIZE];
    double minPositive = 0.0;
    int position = -1;

    cout << "Enter n (1-100): ";
    if (!(cin >> n) || n < 1 || n > MAX_SIZE) {
        cout << "Input error: n must be from 1 to 100\n";
        return 1;
    }

    for (int i = 0; i < n; i++) {
        cout << "a[" << i + 1 << "] = ";

        if (!(cin >> a[i])) {
            cout << "Input error\n";
            return 1;
        }
    }

    for (int i = 0; i < n; i++) {
        if (a[i] > 0) {
            if (position == -1 || a[i] < minPositive) {
                minPositive = a[i];
                position = i + 1;
            }
        }
    }

    cout << "Position of the smallest positive number = "
         << position << '\n';

    if (position != -1) {
        cout << "Smallest positive number = "
             << fixed << setprecision(2) << minPositive << '\n';
    }

    return 0;
}