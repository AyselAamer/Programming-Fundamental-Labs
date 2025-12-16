#include <iostream>
using namespace std;
int main()
{
    cout << "Aysel Aamer" << "    "<< "067";
    cout << "\n";
    
	int num;
    int sum = 0;

    cout << "\nEnter a Number : ";
    cin >> num;

    cout << "Even numbers less than or equal to " << num << " are : ";

    int i = 1;

    while (i <= num)
    {
        if (i % 2 == 0)
        {
            cout << i << " ";
            sum += i;
        }
        i++;
    }

    cout << "\nSum of even numbers = " << sum;

    return 0;
}

