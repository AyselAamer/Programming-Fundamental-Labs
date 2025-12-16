#include <iostream>
using namespace std;

int IsPerfect(int num)
{
    int sum = 0;
    for (int i = 1; i <= num / 2; i++)
    {
        if (num % i == 0)
            sum += i;
    }
    if (sum == num)
        return 1;
    else
        return 0;
}

void PrintDivisors(int num)
{
    for (int i = 1; i <= num / 2; i++)
    {
        if (num % i == 0)
            cout << i << " ";
    }
    cout << endl;
}

int main()
{
    cout << "Aysel Aamer" << "    " << "067";
	cout << "\n";
	
	int N;
    cout << "\nEnter a Number: ";
    cin >> N;

    for (int i = 1; i <= N; i++)
    {
        if (IsPerfect(i) == 1)
        {
            cout << i << " is the perfect number." << endl;
            cout << "Divisors of " << i << " are ";
            PrintDivisors(i);
        }
    }

    return 0;
}

