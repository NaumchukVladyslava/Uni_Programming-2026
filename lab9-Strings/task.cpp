#include <iostream>
#include <string>

using namespace std;

// Підрахунок слів за п'ятьма умовами
void countWords(const string& s, char c) {
    int startsWith = 0;
    int endsWith = 0;
    int contains = 0;
    int notContains = 0;
    int exactlyThree = 0;

    size_t start = 0;

    for (size_t i = 0; i <= s.length(); i++) {
        bool separator = (i == s.length());

        if (!separator) {
            unsigned char symbol = static_cast<unsigned char>(s[i]);
            separator = (symbol < 33);
        }

        if (separator) {
            if (start < i) {
                int occurrences = 0;

                for (size_t j = start; j < i; j++) {
                    if (s[j] == c) {
                        occurrences++;
                    }
                }

                if (s[start] == c) {
                    startsWith++;
                }

                if (s[i - 1] == c) {
                    endsWith++;
                }

                if (occurrences > 0) {
                    contains++;
                }

                if (occurrences == 0) {
                    notContains++;
                }

                if (occurrences == 3) {
                    exactlyThree++;
                }
            }

            start = i + 1;
        }
    }

    cout << "\nResults:\n";
    cout << "a) Words starting with '" << c << "': "
         << startsWith << endl;

    cout << "b) Words ending with '" << c << "': "
         << endsWith << endl;

    cout << "c) Words containing '" << c << "': "
         << contains << endl;

    cout << "d) Words not containing '" << c << "': "
         << notContains << endl;

    cout << "e) Words containing exactly three '" << c << "': "
         << exactlyThree << endl;
}

int main() {
    string s;
    char c;

    cout << "Enter a string:\n";
    getline(cin, s);

    cout << "Enter a character: ";
    cin >> c;

    countWords(s, c);

    return 0;
}
