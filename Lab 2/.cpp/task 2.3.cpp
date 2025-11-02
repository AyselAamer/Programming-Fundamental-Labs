#include <iostream>
using namespace std;
int main ()
{
	// declaring data types
	
	int celcius;
	float temp;
	
	cout << "\nEnter temperature in celcius: ";
	cin >> celcius;
	 
	// formula of temp Celcius to Fahrenheit 
	
	temp = (celcius * 9.0/5) + 32;
	
	cout << "\n Temperature in fahrenhiet: " << temp;
	
	return 0;
		
}


