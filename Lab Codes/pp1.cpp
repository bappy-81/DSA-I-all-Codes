/* practice problem : 04 "Write a C++ program that finds a subarray of size k whose sum is closest to a given value
x using the sliding window technique. Explain how the sliding window method optimizes the search process."*/
#include <bits/stdc++.h>
using namespace std;

vector<int> findClosestWindowSum(vector<int> &arr, int k, int x)
{
    int n = arr.size();
    int left = 0, sum = 0, minDiff = INT_MAX, bestStart = 0;

    // Initial window sum calculation
    for (int i = 0; i < k; i++)
    {
        sum += arr[i];
    }

    // Checking the initial window
    if (abs(sum - x) < minDiff)
    {
        minDiff = abs(sum - x);
        bestStart = 0;
    }

    // Sliding window
    for (int i = k; i < n; i++)
    {
        sum += arr[i] - arr[i - k]; // Add new element, remove old element

        if (abs(sum - x) < minDiff)
        {
            minDiff = abs(sum - x);
            bestStart = i - k + 1;
        }
    }

    return vector<int>(arr.begin() + bestStart, arr.begin() + bestStart + k);
}

int main()
{
    vector<int> arr = {1, 3, 7, 8, 10, 15, 18, 20, 22, 25};
    int k = 5, x = 50;

    vector<int> result = findClosestWindowSum(arr, k, x);

    cout << "Window with sum closest to " << x << ": ";
    for (int num : result)
    {
        cout << num << " ";
    }
    cout << endl;

    return 0;
}
