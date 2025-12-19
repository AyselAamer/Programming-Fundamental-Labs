#include <iostream>
using namespace std;

int main()
{
    int a[10][10], trans[10][10];
    int r, c, i, j;

    cout << "Enter rows and columns of matrix: ";
    cin >> r >> c;

    cout << endl << "Enter elements of matrix: " << endl;
    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            cout << "Enter elements a" << i + 1 << j + 1 << ": ";
            cin >> a[i][j];
        }
    }

    cout << endl << "Entered Matrix: " << endl;
    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            cout << " " << a[i][j];
            if(j == c - 1)
                cout << endl << endl;
        }
    }

    // Transpose logic
    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            trans[j][i] = a[i][j];
        }
    }

    cout << endl << "Transpose of Matrix: " << endl;
    for(i = 0; i < c; i++)
    {
        for(j = 0; j < r; j++)
        {
            cout << " " << trans[i][j];
            if(j == r - 1)
                cout << endl << endl;
        }
    }

    return 0;
}

//The program declares two 2D arrays: one for the original matrix and one for its transpose.
//
//The user is asked to enter the number of rows and columns of the matrix.
//
//The program takes matrix elements from the user using nested for loops.
//
//The entered matrix is displayed in matrix form.
//
//Another nested loop is used to calculate the transpose of the matrix.
//
//In transpose logic, rows are converted into columns and columns into rows.
//
//The transposed matrix is stored in a separate array.
//
//Finally, the transpose of the matrix is displayed on the screen.
//
//The program ends after printing the transposed matrix.
