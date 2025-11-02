#include <iostream>
#include <conio.h>  // this library must included when using getch()
using namespace std;
int main()
{
	// First, we are using getch()
	char a;
	cout << "\n Enter a character: ";
	a = getch();
	int A = a;
	cout << "\n ASCII value of " << a << " is " << A;
	
	cout << "\n";
	
	// Second, we are using getche()
	char b;
	cout << "\n Enter a character: ";
	b = getche();
	int B = b;
	cout << "\n ASCII value of " << b << " is " << B;
	
	cout << "\n";
	
	// Third, we are using getchar()
	char c;
	cout << "\n Enter a character: ";
	c = getchar();
	int C = c;
	cout << "\n ASCII value of " << c << " is " << C;
	
	return 0;
}

