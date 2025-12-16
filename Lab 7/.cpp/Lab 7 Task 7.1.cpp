#include <iostream>
using namespace std;

void printStars()
{
    cout << "***************" << endl;
}

void printTable(int num)
{
    for (int i = 1; i <= 10; i++)
    {
        cout << num * i;
    }
    cout << endl;
}

int main ()
{
	cout << "Aysel Aamer" << "    " << "067";
	cout << "\n";
	
    int N;

    cout << "\nEnter the value of N: ";
    cin >> N;

    cout << "The tables from 1 to " << N << " are:" << endl;

    for (int i = 1; i <= N; i++)
    {
        printTable(i);
        if (i != N)
            printStars();
    }

    return 0;
}
