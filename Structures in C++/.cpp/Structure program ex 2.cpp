#include <iostream>
using namespace std;

struct Employee 
{
    string name;
    int id;
    float monthlySalary;
};

int main() 
{
    cout << "Aysel Aamer" << "       " << "067";
    cout << "\n";

    Employee emp;

    emp.name = "Aysel Aamer";
    emp.id = 67;
    emp.monthlySalary = 50000;   

    float annualSalary = emp.monthlySalary * 12;

    cout << "Name: " << emp.name << endl;
    cout << "ID: " << emp.id << endl;
    cout << "Annual Salary: " << annualSalary << endl;

    return 0;
}

