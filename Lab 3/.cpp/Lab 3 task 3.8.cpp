#include <iostream>
using namespace std;
int main ()
{
	float a, b, c, d;
	
	cout << "\n Enter the value of a: ";
	cin >> a;
	cout << "\n Enter the value of b: ";
	cin >> b;
	cout << "\n Enter the value of c: ";
	cin >> c;
	cout << "\n Enter the value of d: ";
	cin >> d;
	
	cout << "\n a + b * c / d     = " << a + b * c / d;
	cout << "\n (a + b) * c / d   = " << (a + b) * c / d;
	cout << "\n ((a + b) * c) / d = " << ((a + b) * c) / d;
	cout << "\n (a + b) * (c / d) = " << (a + b) * (c / d);
	cout << "\n a + (b * c) / d   = " << a + (b * c) / d;
	
	return 0;
}

	
	
