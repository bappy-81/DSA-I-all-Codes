//Given an m × n matrix, write a function to search for an element x using linear search.
//Input: matrix = { {1, 2, 3}, {4, 5, 6}, {7, 8, 9} }, x = 5 Output: Found at (1,1)
//
#include <iostream>
using namespace std;

bool searchMatrix(int matrix[][3], int m, int n, int x, int &row, int &col) {
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            if (matrix[i][j] == x) {
                row = i;
                col = j;
                return true;
            }
        }
    }
    return false;
}

int main() {
    int matrix[3][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };
    int x = 5;
    int row, col;

    if (searchMatrix(matrix, 3, 3, x, row, col)) {
        cout << "Element found at (" << row << "," << col << ")" << endl;
    } else {
        cout << "Element not found" << endl;
    }

    return 0;
}
