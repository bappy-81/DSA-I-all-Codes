// practice problem : 01 array user input and delete and print
/*"Write a C++ program that takes an array of at least 5 elements from the user,
prints the original array, deletes the element at index 3 by shifting elements to the left,
and then prints the updated array.Explain how the deletion process works." */
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;

    // Taking input for array size
    cout << "Enter array size: ";
    cin >> n;

    if (n < 5)
    {
        cout << "Array size must be at least 5!" << endl;
        return 0;
    }

    vector<int> arr(n);

    // Taking input for the array elements
    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    // Printing original array
    cout << "Original Array: ";
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;

    // Deleting element at index 3 (shifting left)
    for (int i = 3; i < n - 1; i++)
    {
        arr[i] = arr[i + 1]; // Shift left
    }

    // Printing updated array (size reduced)
    cout << "Updated Array after deleting index 3: ";
    for (int i = 0; i < n - 1; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}
