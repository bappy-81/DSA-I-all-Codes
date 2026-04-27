//Given an array, find the first and last occurrence of a given number x.
//Input: arr[] = {5, 10, 10, 20, 10, 30, 10}, x = 10 Output: First Occurrence = 1, Last Occurrence = 6
//
#include <iostream>
using namespace std;

int findFirstOccurrence(int arr[], int size, int x) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == x) {
            return i;
        }
    }
    return -1;
}

int findLastOccurrence(int arr[], int size, int x) {
    for (int i = size - 1; i >= 0; i--) {
        if (arr[i] == x) {
            return i;
        }
    }
    return -1;
}

int main() {
    int arr[] = {5, 10, 10, 20, 10, 30, 10};
    int x = 10;
    int size = sizeof(arr) / sizeof(arr[0]);

    int firstOccurrence = findFirstOccurrence(arr, size, x);
    int lastOccurrence = findLastOccurrence(arr, size, x);

    cout << "First Occurrence = " << firstOccurrence << endl;
    cout << "Last Occurrence = " << lastOccurrence << endl;

    return 0;
}
