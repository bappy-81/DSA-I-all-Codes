//Given a sequence of n-1 numbers in the range 1 to n, find the missing number.
//Input: arr[] = {1, 2, 4, 5, 6}, n = 6 Output: 3
//
#include <iostream>
using namespace std;

int findMissingNumber(int arr[], int size, int n) {
    int totalSum = n * (n + 1) / 2;

    int arraySum = 0;
    for (int i = 0; i < size; i++) {
        arraySum += arr[i];
    }

    return totalSum - arraySum;
}

int main() {
    int arr[] = {1, 2, 4, 5, 6};
    int n = 6;
    int size = sizeof(arr) / sizeof(arr[0]);

    int missingNumber = findMissingNumber(arr, size, n);
    cout << "The missing number is: " << missingNumber << endl;

    return 0;
}
