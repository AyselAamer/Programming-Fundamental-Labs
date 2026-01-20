#include<iostream>
using namespace std;
struct Student 
{
	string name;
	string gpa;
	string rollno;
};
int main ()
{
	
	cout << "Aysel Aamer" << "   " << "067";
	cout << "\n";
	
	Student s[3];
	
	for (int i = 0; i <= 2; i++)
	{
		cout << "Name of Student is: " ;
		cin >> s[i].name;
		cout << "GPA of Student is: ";
		cin >> s[i].gpa;
		cout << "Roll No of Student is: ";
		cin >> s[i].rollno;
		cout << "\n";
	}
	
	for (int i = 0; i <= 4; i++)
	{
		cout << "Name of Student is: " << s[i].name;
		cout << "GPA of Student is: " << s[i].gpa;
		cout << "Roll No of Student is: " << s[i].rollno;
		cout << "\n";
	}
	
	return 0;	
}
