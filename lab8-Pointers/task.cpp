#include <iostream>

using namespace std;

const int MAX_SIZE = 100;

// Функція перевірки числа на простоту
bool isPrime(int number)
{
    if (number < 2) {
        return false;
    }

    for (int i = 2; i * i <= number; i++) {
        if (number % i == 0) {
            return false;
        }
    }

    return true;
}

// Функція видалення простих чисел із масиву
void removePrimes(int *a, int *n)
{
    int k = 0;

    for (int i = 0; i < *n; i++) {
        if (!isPrime(a[i])) {
            a[k] = a[i];
            k++;
        }
    }

    *n = k;
}

// Функція виведення масиву
void printArray(int *a, int n)
{
    if (n == 0) {
        cout << "Array is empty\n";
        return;
    }

    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }

    cout << '\n';
}

int main()
{
    int a[MAX_SIZE];
    int n;

    cout << "Enter number of elements (1-100): ";

    if (!(cin >> n) || n < 1 || n > MAX_SIZE) {
        cout << "Input error: n must be from 1 to 100\n";
        return 1;
    }

    cout << "Enter natural numbers:\n";

    for (int i = 0; i < n; i++) {
        cout << "a[" << i + 1 << "] = ";

        if (!(cin >> a[i]) || a[i] < 1) {
            cout << "Input error: enter natural numbers\n";
            return 1;
        }
    }

    cout << "\nOriginal array:\n";
    printArray(a, n);

    removePrimes(a, &n);

    cout << "\nArray after removing prime numbers:\n";
    printArray(a, n);

    return 0;
}