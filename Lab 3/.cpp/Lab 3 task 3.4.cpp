#include <iostream>
using namespace std;
int main()
{
	char a, b, c;
	int sum;
	
	cout << "\n Enter first character: ";
	cin >> a;
	cout << "\n Enter second character: ";
	cin >> b;
	cout << "\n Enter third character: ";
	cin >> c;
	
	int A = a;
	cout << "\n ASCII code of " << a << " is " << A;
	int B = b;
	cout << "\n ASCII code of " << b << " is " << B;
	int C = c;
	cout << "\n ASCII code of " << c << " is " << C;
	
	sum = A+B+C;
	
	cout << "\n";
	
	cout << "\n Sum of all ASCII code is: " << sum;
	
	return 0;
	
}

