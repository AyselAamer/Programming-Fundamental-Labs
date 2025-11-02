#include <iostream>
using namespace std;
int main ()
{
	int value1, value2, sum, dec;
	
	cout << "\n Enter value 1: ";
	cin >> value1;
	cout << "\n Enter value 2: ";
	cin >> value2;
	
	sum = value1 + value2;
	
	cout << "\nSum: " << sum;
	
	dec = sum - 1;
	
	cout << "\nAfter the decreament: " << dec;
	
	return 0;
}

