#include <iostream>
#include <string>
#include <vector>

using namespace std;

vector<int> findOccurrences(const string &text, const string &pattern) {
    vector<int> indices;
    size_t pos = text.find(pattern);

    while (pos != string::npos) {
        indices.push_back(pos);
        pos = text.find(pattern, pos + pattern.length());
    }

    return indices;
}

int main() {
    string text;
    string pattern;

    cout << "Enter the text: ";
    getline(cin, text);

    cout << "Enter the pattern: ";
    getline(cin, pattern);

    vector<int> occurrences = findOccurrences(text, pattern);

    if (occurrences.empty()) {
        cout << "Pattern not found at any index" << endl;
    } else {
        cout << "Pattern found at indices: ";
        for (int index : occurrences) {
            cout << index << " ";
        }
        cout << endl;
    }

    return 0;
}

