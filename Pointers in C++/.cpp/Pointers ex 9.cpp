#include <iostream>
using namespace std;

void modifyValues(int *a, int *b, float *c)
{
    *a = *a + 10;
    *b = *b * 2;
    *c = *c + 5.5;
}

int main()
{
    cout << "Aysel Aamer" << "     " << "067";
	cout << "\n";
	
	int x = 5;
    int y = 10;
    float z = 4.5;

    cout << "Before modification:" << endl;
    cout << "x = " << x << endl;
    cout << "y = " << y << endl;
    cout << "z = " << z << endl;

    modifyValues(&x, &y, &z);

    cout << "\nAfter modification:" << endl;
    cout << "x = " << x << endl;
    cout << "y = " << y << endl;
    cout << "z = " << z << endl;

    return 0;
}

