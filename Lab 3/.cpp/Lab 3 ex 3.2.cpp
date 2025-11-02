#include <iostream>
using namespace std;
int main ()
{
	int a, b;
	
	cout << "\n Enter value of a: ";
	cin >> a;
	cout << "\n Enter value of b: ";
	cin >> b;
	
	int A= a*a + 2*a*b + b*b;
    int B= a*a - 2*a*b + b*b;
    
    cout << "\n (a + b)^2 = " << A;
    cout << "\n (a - b)^2 = " << B;
    
    return 0;
}

