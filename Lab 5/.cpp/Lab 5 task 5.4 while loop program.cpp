#include <iostream>
using namespace std;
int main()
{
	cout << "Aysel Aamer" << "    "<< "067";
    cout << "\n";
    
    int num;
    long long fact = 1;
    int i = 1;

    cout << "\nEnter a positive integer: ";
    cin >> num;

    while(i <= num)
    {
        fact = fact * i;
        i++;
    }

    cout << "The Factorial of " << num << " is: " << fact;

    return 0;
}
