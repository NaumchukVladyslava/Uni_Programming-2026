#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

int main()
{
    int n;
    double x, sum = 0.0;

    cout << "Enter n: ";
    if (!(cin >> n) || n <= 0) {
        cout << "Input error: n must be a positive integer\n";
        return 1;
    }

    cout << "Enter x: ";
    if (!(cin >> x)) {
        cout << "Input error\n";
        return 1;
    }

    for (int i = 1; i <= n; i++) {
        sum += cos(pow(x, i));
    }

    cout << fixed << setprecision(6);
    cout << "Sum = " << sum << '\n';

    return 0;
}