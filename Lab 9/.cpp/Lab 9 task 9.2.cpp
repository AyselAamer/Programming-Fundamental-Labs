#include <iostream>
#include <cstdlib>   
#include <ctime>     

using namespace std;

int main()
{
    int A[3][3], B[3][3];
    int sum[3][3], product[3][3];

    srand(time(0));   

    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            A[i][j] = rand() % 10;   
            B[i][j] = rand() % 10;
        }
    }

    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            sum[i][j] = A[i][j] + B[i][j];
        }
    }

    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            product[i][j] = 0;
            for(int k = 0; k < 3; k++)
            {
                product[i][j] += A[i][k] * B[k][j];
            }
        }
    }

    cout << "Matrix A:\n";
    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 3; j++)
            cout << A[i][j] << " ";
        cout << endl;
    }

    cout << "\nMatrix B:\n";
    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 3; j++)
            cout << B[i][j] << " ";
        cout << endl;
    }

    cout << "\nMatrix Addition (A + B):\n";
    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 3; j++)
            cout << sum[i][j] << " ";
        cout << endl;
    }

    cout << "\nMatrix Multiplication (A × B):\n";
    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 3; j++)
            cout << product[i][j] << " ";
        cout << endl;
    }

    return 0;
}

