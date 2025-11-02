#include <iostream>
using namespace std;
int main ()
{
	int temp, bearable_Temperature;
	
	cout << "\n Enter temperature: ";
	cin >> temp;
	
	bearable_Temperature = temp >= 0 && temp <=60;
	cout << "\n Bearable Temperature: " << bearable_Temperature;
	
	return 0;
}
