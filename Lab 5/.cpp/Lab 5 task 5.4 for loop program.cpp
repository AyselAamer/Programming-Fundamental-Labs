#include <iostream>
using namespace std;
int main()
{
    cout << "Aysel Aamer" << "    "<< "067";
    cout << "\n";
	
	int num;
    long long fact = 1;

    cout << "\nEnter a positive integer: ";
    cin >> num;

    for(int i = 1; i <= num; i++)
    {
        fact = fact * i;
    }

    cout << "The Factorial of " << num << " is: " << fact;

    return 0;
}

