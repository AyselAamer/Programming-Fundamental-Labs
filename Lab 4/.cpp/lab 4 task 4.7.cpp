#include <iostream>
using namespace std;
int main ()
{
	int a, b;
	cout << "\n Enter an original price: ";
	cin >> a;
	
	if (a > 100)
		{
			b = (a - (a * 10 / 100));
			cout << "\n Final price = " << b;
		}
	else 
		{
			b = (a - (a * 5 / 100));
			cout << "\n Final price = " << b;
		}
	
	return 0;	
}

