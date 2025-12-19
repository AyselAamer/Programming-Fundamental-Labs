#include <iostream>
using namespace std;

int main()
{
    int A[3][3], B[3][3];
    int row, col;
    int isEqual = 1;

    // Input matrix A
    for(row = 0; row < 3; row++)
    {
        for(col = 0; col < 3; col++)
        {
            cout << "Enter matrix element of A[" << row << "][" << col << "] ";
            cin >> A[row][col];
        }
    }

    // Input matrix B
    for(row = 0; row < 3; row++)
    {
        for(col = 0; col < 3; col++)
        {
            cout << "Enter matrix element of B[" << row << "][" << col << "] ";
            cin >> B[row][col];
        }
    }

    // Compare matrices
    for(row = 0; row < 3; row++)
    {
        for(col = 0; col < 3; col++)
        {
            if(A[row][col] != B[row][col])
            {
                isEqual = 0;
                break;
            }
        }
    }

    // Display result
    if(isEqual == 1)
        cout << "\nMatrix A is equal to Matrix B";
    else
        cout << "\nMatrix A is not equal to Matrix B";

    return 0;
}

