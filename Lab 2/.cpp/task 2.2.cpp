#include <iostream>
using namespace std;
int main()
{
	// here we declare data types 
	
	int num1, num2, sum, difference, product, quotient, remainder;
	
	// Now, we enter data and call the variables
	
	cout << "\n Enter value 1: ";
	cin >> num1;
	cout << "\n Enter value 2: ";
	cin >> num2;
	
	// mathematical formula
	
	sum = num1 + num2;
	difference = num1 - num2;
	product =  num1 * num2;
	quotient = num1 / num2;
	remainder = num1 % num2;
	
	// diplaying operation
	
	cout << "\nSum: " << sum;
	cout << "\nDifference: " << difference;
	cout << "\nProduct: " << product;
	cout << "\nQuotient: " << quotient;
	cout << "\nRemainder: " << remainder;
	
	return 0;
	
}

