#include <iostream>
using namespace std;
int main ()
{
	int num1, num2;
	
	cout << "\n Enter the first number: ";
	cin >> num1;
	cout << "\n Enter the second number: ";
	cin >> num2;

    if (num1 > num2)
        {
        	cout << "\n" << " " << num1 << " is the greatest number";
		}
	else 
		{
			cout << "\n" << " " << num2 << " is the greatest number";
		}
	
	return 0;	
}
