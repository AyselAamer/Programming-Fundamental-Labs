#include <iostream>
using namespace std;

int main() {
    int a[3][3];
    int r[3], c[3];
    int row, col;
    int i, j;

    cout << "Enter the number of rows and columns of the matrix:\n";
    cin >> row >> col;

    cout << "\nEnter the elements of the matrix:\n";
    for (i = 0; i < row; i++) {
        for (j = 0; j < col; j++) {
            cin >> a[i][j];
        }
    }

    cout << "\nGiven Matrix is as follows:\n";
    for (i = 0; i < row; i++) {
        cout << endl;
        for (j = 0; j < col; j++) {
            cout << a[i][j] << "\t";
        }
    }

    // Sum of rows
    for (i = 0; i < row; i++) {
        r[i] = 0;
        for (j = 0; j < col; j++) {
            r[i] = r[i] + a[i][j];
        }
    }

    // Sum of columns
    for (j = 0; j < col; j++) {
        c[j] = 0;
        for (i = 0; i < row; i++) {
            c[j] = c[j] + a[i][j];
        }
    }

    cout << "\n\n";
    for (i = 0; i < row; i++) {
        cout << "The sum of row number " << i + 1 << " is " << r[i] << endl;
    }

    for (j = 0; j < col; j++) {
        cout << "The sum of column number " << j + 1 << " is " << c[j] << endl;
    }

    return 0;
}

