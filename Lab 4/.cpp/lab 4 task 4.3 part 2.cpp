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
	
	if (op == '+')
	{
		cout << "\n Result = " << a+b;
	}
	
	else if (op == '-')
	{
		cout << "\n Result = " << a-b;
	}
	
	else if (op == '*')
	{
		cout << "\n Result = " << a*b;
	}
	
	else if (op == '/')
	{
		cout << "\n Result = " << a/b;
	} 
	
	else if (op == '%')
	{
		cout << "\n Result = " << a%b;
	}
	
	else 
	{
		cout << "\n Invalid Operator!";
	}
	
	return 0;
}

