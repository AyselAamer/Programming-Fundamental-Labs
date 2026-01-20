#include <iostream>
using namespace std;

int main() 
{
	cout << "Aysel Aamer" << "     " << "067";
	cout << "\n";
	
    int num = 10;        
    int *ptr = &num;    

    cout << "Value of num before modification = " << num << endl;

    *ptr = 25;           

    cout << "Value of num after modification = " << num << endl;

    return 0;
}

