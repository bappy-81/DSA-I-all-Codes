#include <iostream>
#include <string>
using namespace std;

bool findPattern(string text, string pattern)
{
    int n = text.size(), m = pattern.size();

    for (int i = 0; i <= n - m; i++)
    {
        if (text.substr(i, m) == pattern)
        {
            return true;
        }
    }

    return false;
}

int main()
{
    string text, pattern;

    cout << "Enter the text: ";
    getline(cin, text);

    cout << "Enter the pattern: ";
    cin >> pattern;

    bool result = findPattern(text, pattern);
    cout << (result ? "Pattern exists: True" : "Pattern does not exist: False") << endl;

    return 0;
}

