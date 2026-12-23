#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

// Прототип власної функції
double arctgSeries(double x, double epsilon);

int main()
{
    double x, epsilon;

    cout << "Enter x (-1 < x < 1): ";
    if (!(cin >> x) || x <= -1 || x >= 1) {
        cout << "Input error: x must be between -1 and 1\n";
        return 1;
    }

    cout << "Enter epsilon (> 0): ";
    if (!(cin >> epsilon) || epsilon <= 0) {
        cout << "Input error: epsilon must be positive\n";
        return 1;
    }

    double result = arctgSeries(x, epsilon);
    double standardResult = atan(x);

    cout << fixed << setprecision(6);

    cout << "\nResult using series = " << result << '\n';
    cout << "Result using atan() = " << standardResult << '\n';
    cout << "Difference = " << fabs(result - standardResult) << '\n';

    return 0;
}

// Власна функція обчислення arctg(x)
double arctgSeries(double x, double epsilon)
{
    double sum = 0.0;
    double term = x;
    int k = 0;

    while (fabs(term) > epsilon) {
        sum += term;

        term *= -x * x * (2.0 * k + 1) / (2.0 * k + 3);
        k++;
    }

    return sum;
}