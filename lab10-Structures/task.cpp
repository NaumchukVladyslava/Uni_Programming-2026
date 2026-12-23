#include <iostream>
#include <vector>
#include <cmath>
#include <iomanip>
#include <limits>

using namespace std;

// Структура для зберігання координат точки
struct Point {
    double x;
    double y;
};

// Обчислення відстані між двома точками
double distanceBetween(const Point& a, const Point& b) {
    double dx = a.x - b.x;
    double dy = a.y - b.y;

    return sqrt(dx * dx + dy * dy);
}

// Обчислення центра множини точок
Point calculateCenter(const vector<Point>& points) {
    Point center = {0, 0};

    for (const Point& point : points) {
        center.x += point.x;
        center.y += point.y;
    }

    center.x /= points.size();
    center.y /= points.size();

    return center;
}

// Обчислення суми відстаней від точки до всіх інших точок
double sumDistances(const vector<Point>& points, int index) {
    double sum = 0;

    for (int i = 0; i < static_cast<int>(points.size()); i++) {
        if (i != index) {
            sum += distanceBetween(points[index], points[i]);
        }
    }

    return sum;
}

int main() {
    int n;

    cout << "Enter the number of points: ";
    cin >> n;

    if (n <= 0) {
        cout << "The number of points must be positive." << endl;
        return 1;
    }

    vector<Point> points(n);

    // Введення координат точок
    for (int i = 0; i < n; i++) {
        cout << "Point " << i + 1 << ":" << endl;

        cout << "x = ";
        cin >> points[i].x;

        cout << "y = ";
        cin >> points[i].y;
    }

    // Знаходження центра множини
    Point center = calculateCenter(points);

    int minSumIndex = 0;
    int maxSumIndex = 0;
    int minCenterIndex = 0;
    int maxCenterIndex = 0;

    double minSum = numeric_limits<double>::max();
    double maxSum = numeric_limits<double>::lowest();

    double minCenterDistance = numeric_limits<double>::max();
    double maxCenterDistance = numeric_limits<double>::lowest();

    // Пошук точок за заданими умовами
    for (int i = 0; i < n; i++) {
        double currentSum = sumDistances(points, i);
        double currentCenterDistance = distanceBetween(points[i], center);

        if (currentSum < minSum) {
            minSum = currentSum;
            minSumIndex = i;
        }

        if (currentSum > maxSum) {
            maxSum = currentSum;
            maxSumIndex = i;
        }

        if (currentCenterDistance < minCenterDistance) {
            minCenterDistance = currentCenterDistance;
            minCenterIndex = i;
        }

        if (currentCenterDistance > maxCenterDistance) {
            maxCenterDistance = currentCenterDistance;
            maxCenterIndex = i;
        }
    }

    cout << fixed << setprecision(3);

    cout << "\nCenter of the set: ("
         << center.x << ", " << center.y << ")" << endl;

    cout << "\nResults:" << endl;

    cout << "a) Minimum sum of distances:" << endl;
    cout << "Point " << minSumIndex + 1 << ": ("
         << points[minSumIndex].x << ", "
         << points[minSumIndex].y << ")" << endl;
    cout << "Sum = " << minSum << endl;

    cout << "\nb) Maximum sum of distances:" << endl;
    cout << "Point " << maxSumIndex + 1 << ": ("
         << points[maxSumIndex].x << ", "
         << points[maxSumIndex].y << ")" << endl;
    cout << "Sum = " << maxSum << endl;

    cout << "\nc) Minimum distance to the center:" << endl;
    cout << "Point " << minCenterIndex + 1 << ": ("
         << points[minCenterIndex].x << ", "
         << points[minCenterIndex].y << ")" << endl;
    cout << "Distance = " << minCenterDistance << endl;

    cout << "\nd) Maximum distance to the center:" << endl;
    cout << "Point " << maxCenterIndex + 1 << ": ("
         << points[maxCenterIndex].x << ", "
         << points[maxCenterIndex].y << ")" << endl;
    cout << "Distance = " << maxCenterDistance << endl;

    return 0;
}