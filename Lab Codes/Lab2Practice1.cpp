#include <iostream>
#include <string>

using namespace std;

int countOccurrences(const string &text, const string &pattern) {
    int count = 0;
    size_t pos = text.find(pattern);

    while (pos != string::npos) {
        count++;
        pos = text.find(pattern, pos + pattern.length());
    }

    return count;
}

int main() {
    string text;
    string pattern;

    cout << "Enter the text: ";
    getline(cin, text);

    cout << "Enter the pattern: ";
    getline(cin, pattern);

    int occurrences = countOccurrences(text, pattern);

    cout << "Number of occurrences: " << occurrences << endl;

    return 0;
}

