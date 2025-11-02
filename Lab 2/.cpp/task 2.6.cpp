#include <iostream>
using namespace std;
int main ()
{
	int value1, value2, remainder, inc;
	
	cout << "\n Enter value 1: ";
	cin >> value1;
	cout << "\n Enter value 2: ";
	cin >> value2;
	
	remainder = value1 % value2;
	
	cout << "\nRemainder: " << remainder;
	
	inc = remainder + 1;
	
	cout << "\nAfter the increament: " << inc;
	
	return 0;
	
}

