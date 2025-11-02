#include <iostream>
using namespace std;
int main ()
{
	int x, y, a, b, c, d, e;
	
	cout << "\n Enter a value of x: ";
	cin >> x;
	cout << "\n Enter a value of y: ";
	cin >> y;
	
	a = x == y;
	b = x > y;
	c = x < y;
	d = x >= y;
	e = x <= y;
	
	cout << "\n Equal to: " << a;
	cout << "\n Greater than: " << b;
	cout << "\n Less than: " << c;
	cout << "\n Greater than or Equal to: " << d;
	cout << "\n Less than or Equal to: " << e;
	
	return 0; 
}

