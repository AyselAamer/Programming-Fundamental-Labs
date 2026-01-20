#include <iostream>
using namespace std;

int main() 
{
	cout << "Aysel Aamer" << "     " << "067";
	cout << "\n";
    int num = 10;       
    int *ptr = &num;    

    cout << "Value of num = " << num << endl;
    cout << "Value using pointer = " << *ptr << endl;

    return 0;
}

