#include <iostream>
using namespace std;
int main ()
{
	int a, b;
	char op;
	
	cout << "\n Enter first number: ";
	cin >> a;
	cout << "\n Enter any Operator (+, -, *, /, %): ";
	cin >> op;
	cout << "\n Enter second number: ";
	cin >> b;
	
	switch (op)
	{
		case '+':
		cout << "\n Result = " << a+b;
		break;
		
		case '-':
		cout << "\n Result = " << a-b;
		break;
		
		case '*':
		cout << "\n Result = " << a*b;
		break;
		
		case '/':
		cout << "\n Result = " << a/b;
		break;
		
		case '%':
		cout << "\n Result = " << a%b;
		break;
		
		default:
		cout << "\n Invalid Operator!";	
	}
	
	return 0;
}
