#include <iostream>
using namespace std;

int main() 
{
	cout << "Aysel Aamer" << "     " << "067";
	cout << "\n";
	
    int x = 10;

    int *ptr;      
    int **pptr;    

    ptr = &x;      
    pptr = &ptr;   

    cout << "Value of x: " << x << endl;
    cout << "Address of x: " << &x << endl;

    cout << "Value stored in ptr (address of x): " << ptr << endl;
    cout << "Address of ptr: " << &ptr << endl;

    cout << "Value stored in pptr (address of ptr): " << pptr << endl;

    cout << "Value of x using *ptr: " << *ptr << endl;
    cout << "Value of x using **pptr: " << **pptr << endl;

    return 0;
}

