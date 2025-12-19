#include <iostream>
using namespace std;

int main()
{
    int attendance[5];

    cout << "Enter student attendance for 5 days (1 = Present, 0 = Absent):\n";
    for(int i = 0; i < 5; i++)
    {
        cout << "Day " << i + 1 << ": ";
        cin >> attendance[i];
    }

    cout << "\nStudent Attendance Record:\n";
    for(int i = 0; i < 5; i++)
    {
        cout << "Day " << i + 1 << ": ";
        if(attendance[i] == 1)
            cout << "Present";
        else
            cout << "Absent";
        cout << endl;
    }

    return 0;
}

