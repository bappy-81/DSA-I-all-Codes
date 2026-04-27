#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> arr;

    // Push elements into the vector
    cout << "Pushing elements" << endl;
    arr.push_back(10);
    arr.push_back(20);
    arr.push_back(30);
    arr.push_back(40);
    arr.push_back(50);

    // Printing the array after push_back()
    cout << "Array after push_back: ";
    for (int num : arr) {
        cout << num << " ";
    }
    cout << endl;

    // Pop elements from the vector
    cout << "Performing pop_back() operation..." << endl;
    arr.pop_back(); // Removes the last element

    // Printing the array after pop_back()
    cout << "Array after pop_back operation: ";
    for (int num : arr) {
        cout << num << " ";
    }
    cout << endl;

    return 0;
}
