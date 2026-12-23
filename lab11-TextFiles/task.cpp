#include <iostream>
#include <fstream>
#include <vector>
#include <string>

using namespace std;

int main() {
    const string inputFileName = "input.txt";
    const string outputFileName = "output.txt";

    ifstream inputFile(inputFileName);

    if (!inputFile) {
        cout << "Error: cannot open input file "
             << inputFileName << endl;
        return 1;
    }

    vector<string> lines;
    string line;

    // Зчитування всіх рядків вхідного файлу
    while (getline(inputFile, line)) {
        // Видалення символу CR для файлів із Windows-переносами
        if (!line.empty() && line.back() == '\r') {
            line.pop_back();
        }

        if (line.length() > 255) {
            cout << "Error: a line contains more than 255 characters."
                 << endl;
            inputFile.close();
            return 1;
        }

        lines.push_back(line);
    }

    if (inputFile.bad()) {
        cout << "Error while reading the input file." << endl;
        inputFile.close();
        return 1;
    }

    inputFile.close();

    ofstream outputFile(outputFileName);

    if (!outputFile) {
        cout << "Error: cannot create output file "
             << outputFileName << endl;
        return 1;
    }

    // Запис рядків у зворотному порядку
    for (int i = static_cast<int>(lines.size()) - 1; i >= 0; i--) {
        outputFile << lines[i] << '\n';
    }

    if (!outputFile) {
        cout << "Error while writing to the output file." << endl;
        outputFile.close();
        return 1;
    }

    outputFile.close();

    cout << "Input file: " << inputFileName << endl;
    cout << "Output file: " << outputFileName << endl;
    cout << "Number of lines: " << lines.size() << endl;
    cout << "The lines were successfully reversed." << endl;

    return 0;
}