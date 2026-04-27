//Given an array of n integers, count how many times a given element x appears in the array.
//Input: arr[] = {1, 2, 3, 2, 2, 5, 2}, x = 2  Output: 4

#include <iostream>
#include <algorithm>
using namespace std;

int findFirst(int arr[], int size, int x) {
    int left = 0, right = size - 1;
    int result = -1;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (arr[mid] == x) {
            result = mid;
            right = mid - 1;
        } else if (arr[mid] < x) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    return result;
}

int findLast(int arr[], int size, int x) {
    int left = 0, right = size - 1;
    int result = -1;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (arr[mid] == x) {
            result = mid;
            left = mid + 1;
        } else if (arr[mid] < x) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    return result;
}

int countOccurrences(int arr[], int size, int x) {
    int first = findFirst(arr, size, x);
    if (first == -1) {
        return 0;
    }
    int last = findLast(arr, size, x);
    return last - first + 1;
}

int main() {
    int arr[] = {1, 2, 3, 2, 2, 5, 2};
    int x = 2;
    int size = sizeof(arr) / sizeof(arr[0]);

    sort(arr, arr + size);

    int result = countOccurrences(arr, size, x);
    cout << "Element " << x << " appears " << result << " times in the array." << endl;

    return 0;
}

