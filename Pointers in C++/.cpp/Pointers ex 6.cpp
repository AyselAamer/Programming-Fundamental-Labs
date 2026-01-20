#include <iostream>
using namespace std;

void swapNumbers(int *a, int *b) {
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}

int main() 
{
	cout << "Aysel Aamer" << "     " << "067";
	cout << "\n";
	
    int x, y;

    cout << "Enter first number: ";
    cin >> x;
    cout << "Enter second number: ";
    cin >> y;

    cout << "\nBefore swapping:" << endl;
    cout << "x = " << x << ", y = " << y << endl;

    swapNumbers(&x, &y);

    cout << "\nAfter swapping:" << endl;
    cout << "x = " << x << ", y = " << y << endl;

    return 0;
}

