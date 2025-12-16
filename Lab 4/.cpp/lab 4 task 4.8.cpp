#include <iostream>
using namespace std;
int main ()
{
	int age;
	
	cout << "\n Enter your age: ";
	cin >> age;
	
	if (age <= 12)
		{
			cout << "\n You are classified in children!";
		}
	else if (age >= 13 && age <= 19)
		{
			cout << "\n You are classified in Teenagers!";
		}
	else if (age >= 20 && age <= 50)
		{
			cout << "\n You are classified in Adults!";
		}
	else
		{
			cout << "\n You are classified in Seniours!";
		}
	
	return 0;
}

