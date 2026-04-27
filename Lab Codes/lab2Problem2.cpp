#include <iostream>
#include <vector>
using namespace std;

void createLPSArray(const string &pattern, int M, vector<int> &lps)
{
    int length = 0;
    lps[0] = 0;
    int i = 1;

    while (i < M)
    {
        if (pattern[i] == pattern[length])
        {
            length++;
            lps[i] = length;
            i++;
        }
        else
        {
            if (length != 0)
            {
                length = lps[length - 1];
            }
            else
            {
                lps[i] = 0;
                i++;
            }
        }
    }
}

void KMPSearch(const string &pattern, const string &text)
{
    int M = pattern.size();
    int N = text.size();

    vector<int> lps(M);
    createLPSArray(pattern, M, lps);

    int i = 0, j = 0;
    bool found = false;

    while (i < N)
    {
        if (pattern[j] == text[i])
        {
            i++;
            j++;
        }

        if (j == M)
        {
            cout << "Pattern found at index " << (i - j) << endl;
            found = true;
            j = lps[j - 1];
        }
        else if (i < N && pattern[j] != text[i])
        {
            if (j != 0)
                j = lps[j - 1];
            else
                i++;
        }
    }

    if (!found)
    {
        cout << "Pattern not found in the text." << endl;
    }
}

int main()
{
    string text, pattern;

    cout << "Enter the text: ";
    getline(cin, text);

    cout << "Enter the pattern: ";
    getline(cin, pattern);

    KMPSearch(pattern, text);

    return 0;
}

