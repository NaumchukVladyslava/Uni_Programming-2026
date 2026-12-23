#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

const double PI = 3.14159265358979323846;
const double EPS = 1e-10;

int main()
{
    double alpha, a, d, y, z;

    cout << "Enter alpha (degrees): ";
    if (!(cin >> alpha)) {
        cout << "Input error\n";
        return 1;
    }

    a = alpha * PI / 180.0;

    d = cos(a) + 1.0 - 2.0 * pow(sin(2.0 * a), 2);

    if (fabs(d) < EPS) {
        cout << "Error: division by zero\n";
        return 1;
    }

    y = (sin(2.0 * a) + sin(5.0 * a) - sin(3.0 * a)) / d;
    z = 2.0 * sin(a);

    cout << fixed << setprecision(6);
    cout << "y = " << y << '\n';
    cout << "z = " << z << '\n';
    cout << "y - z = " << y - z << '\n';

    return 0;
}

