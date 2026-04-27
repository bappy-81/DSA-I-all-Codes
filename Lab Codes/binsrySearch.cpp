//Binary Search
//Write a function to search for a given element x in an array. If found, return its index; otherwise, return -1.
//Input: arr[] = {10, 20, 30, 40, 50}, x = 30 Output: 2

#include <iostream>
using namespace std;

int binarySearch(int arr[], int size, int x) {
    int left = 0, right = size - 1;
    while (left <= right) {
        int mid = left + (right - left) / 2;


        if (arr[mid] == x) {
            return mid;
        }


        if (arr[mid] < x) {
            left = mid + 1;
        }

        else {
            right = mid - 1;
        }
    }

    return -1;
}

int main() {
    int arr[] = {10, 20, 30, 40, 50};
    int x = 30;
    int size = sizeof(arr) / sizeof(arr[0]);

    int result = binarySearch(arr, size, x);
    if (result != -1) {
        cout << "Element found at index: " << result << endl;
    } else {
        cout << "Element not found" << endl;
    }

    return 0;
}
