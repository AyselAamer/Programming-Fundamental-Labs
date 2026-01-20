#include <iostream>
using namespace std;

struct Date
{
    int day;
    int month;
    int year;
};

struct Student
{
    string name;
    int rollNo;
    Date dob;
};

int main()
{
    
	cout << "Aysel Aamer" << "       " << "067";
    cout << "\n";
    
	Student s;

    cout << "Enter Name: ";
    cin >> s.name;

    cout << "Enter Roll Number: ";
    cin >> s.rollNo;

    cout << "Enter Date of Birth (Day Month Year): ";
    cin >> s.dob.day >> s.dob.month >> s.dob.year;

    cout << "\nStudent Information\n";
    cout << "Name: " << s.name << endl;
    cout << "Roll Number: " << s.rollNo << endl;
    cout << "Date of Birth: "
         << s.dob.day << "/"
         << s.dob.month << "/"
         << s.dob.year << endl;

    return 0;
}

