#include <iostream>
#include <limits>

using namespace std;

int main()
{
    long long a, b;
    long long x, y, remainder;
    long long gcd, lcm;

    cout << "Enter first natural number: ";
    if (!(cin >> a) || a <= 0) {
        cout << "Input error: enter a positive integer\n";
        return 1;
    }

    cout << "Enter second natural number: ";
    if (!(cin >> b) || b <= 0) {
        cout << "Input error: enter a positive integer\n";
        return 1;
    }

    x = a;
    y = b;

    while (y != 0) {
        remainder = x % y;
        x = y;
        y = remainder;
    }

    gcd = x;

    if (a / gcd > numeric_limits<long long>::max() / b) {
        cout << "Error: result is too large\n";
        return 1;
    }

    lcm = (a / gcd) * b;

    cout << "GCD = " << gcd << '\n';
    cout << "LCM = " << lcm << '\n';

    return 0;
}