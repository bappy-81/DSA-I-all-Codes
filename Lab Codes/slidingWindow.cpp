#include <iostream>
using namespace std;

int maxSum(int arr[], int n, int k)
{
    if (n < k)
    {
        cout << "Invalid input";
        return -1;
    }

    int max_sum = 0;

    // Loop runs from 0 to n-k+1
    for (int i = 0; i <= n - k; i++)
    {
        int window_sum = 0;

        // Compute sum of current window
        for (int j = i; j < i + k; j++)
        {
            window_sum += arr[j];
        }

        max_sum = max(max_sum, window_sum);
    }

    return max_sum;
}

int main()
{
    int arr[] = {1, 2, 3, 4, 5, 6};
    int k = 3;

    int n = sizeof(arr) / sizeof(arr[0]);
    cout << "Maximum sum of subarray of size " << k << " is " << maxSum(arr, n, k);

    return 0;
}
