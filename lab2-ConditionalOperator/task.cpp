#include <iostream>
#include <iomanip>

using namespace std;

int main()
{
    double x, y, z;

    cout << "Enter x: ";
    if (!(cin >> x)) {
        cout << "Input error\n";
        return 1;
    }

    cout << "Enter y: ";
    if (!(cin >> y)) {
        cout << "Input error\n";
        return 1;
    }

    if (x > y) {
        z = x - y;
    } else {
        z = y - x + 2;
    }

    cout << fixed << setprecision(2);
    cout << "z = " << z << '\n';

    return 0;
}