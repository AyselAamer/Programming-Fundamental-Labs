#include <iostream>
using namespace std;
int main()
{
	
	// first we assign data types to the variables
	
	int value_1; 
	float value_2;
	char value_3; 
	
	// Now, we will display the values acc to requirements
	
	cout << "\nEnter integer value: ";
	cin >> value_1;
	
	cout << "\nEnter float value: ";
	cin >> value_2;
	
	cout << "\nEnter char value: ";
	cin >> value_3;
	
	// here our entered values will be displayed in output
	
	cout << "\n***** You have entered the following values *****";
	cout << "\nThe integer value is = " << value_1;
	cout << "\nFloat value is = " << value_2;
	cout << "\nChar value is = " << value_3;
	
	return 0;
}

