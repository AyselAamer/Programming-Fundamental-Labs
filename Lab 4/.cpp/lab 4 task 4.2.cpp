#include <iostream>
using namespace std;
int main ()
{
	int a,b,c,d,e;
	
	cout << "\n Enter the first number: ";
	cin >> a;
	cout << "\n Enter the second number: ";
	cin >> b;
	cout << "\n Enter the third number: ";
	cin >> c;
	cout << "\n Enter the fourth number: ";
	cin >> d;
	cout << "\n Enter the fifth number: ";
	cin >> e;
	
	if (a > b && a > c && a > d && a > e)
	    {
	    	cout << "\n The largest of the 5 number is " << a;
		}
	
	if (b > a && b > c && b > d && b > e)
	    {
	    	cout << "\n The largest of the 5 number is " << b;
		}
		
	else if (c > a && c > b && c > d && c > e)
	    {
	    	cout << "\n The largest of the 5 number is " << c;
		}	
		
	else if (d > a && d > b && d > c && d > e)
	    {
	    	cout << "\n The largest of the 5 number is " << d;
	    }
	
	else 
	    {
	    	cout << "\n The largest of the 5 number is " << e;
        }
        
	return 0;
}

