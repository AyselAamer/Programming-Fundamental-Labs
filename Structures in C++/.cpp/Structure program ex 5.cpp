#include <iostream>
using namespace std;

struct Student
{
    string name;
    int marks[5];
};

void calculate(Student s)
{
    int total = 0;
    for(int i = 0; i < 5; i++)
        total += s.marks[i];

    float average = total / 5.0;

    cout << "Name: " << s.name << endl;
    cout << "Total Marks: " << total << endl;
    cout << "Average Marks: " << average << endl;
}

int main()
{
    
	cout << "Aysel Aamer" << "       " << "067";
    cout << "\n";
	
	Student s;

    cout << "Enter Name: ";
    cin >> s.name;

    cout << "Enter 5 marks: ";
    for(int i = 0; i < 5; i++)
        cin >> s.marks[i];

    calculate(s);

    return 0;
}

