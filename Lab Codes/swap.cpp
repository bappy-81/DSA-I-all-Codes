// practice problem: 02 Matrix Transformation(Matrix Manipulation) এবং Swapping Technique ব্যবহার করা হয়েছে।
/* "Write a C++ program to perform matrix transformation by reversing both the X-axis (swapping the first and last rows)
and the Y-axis (swapping the first and last columns) of a 3×3 matrix. Explain how the swapping technique is used for this transformation."*/
#include <iostream>
using namespace std;

void printMatrix(int matrix[3][3])
{
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }
}

void reverseAxes(int matrix[3][3])
{
    // Reverse X-axis (swap first and last rows)
    for (int j = 0; j < 3; j++)
    {
        swap(matrix[0][j], matrix[2][j]);
    }

    // Reverse Y-axis (swap first and last columns)
    for (int i = 0; i < 3; i++)
    {
        swap(matrix[i][0], matrix[i][2]);
    }
}

int main()
{
    int matrix[3][3];

    // Input Matrix
    cout << "Enter 3x3 matrix elements: " << endl;
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            cin >> matrix[i][j];
        }
    }

    cout << "\nOriginal Matrix:\n";
    printMatrix(matrix);

    // Apply transformation
    reverseAxes(matrix);

    cout << "\nTransformed Matrix:\n";
    printMatrix(matrix);

    return 0;
}

