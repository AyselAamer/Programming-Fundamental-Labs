#include <iostream>
using namespace std;

int Largest(int a, int b, int c, int d)
{
    int max = a;
    if (b > max) max = b;
    if (c > max) max = c;
    if (d > max) max = d;
    return max;
}

int main()
{
    cout << "Aysel Aamer" << "    " << "067";
	cout << "\n";
	
	int n1, n2, n3, n4;

    cout << "Enter four integers:" << endl;
    cin >> n1;
    cin >> n2;
    cin >> n3;
    cin >> n4;

    cout << "The largest number is " << Largest(n1, n2, n3, n4) << ".";

    return 0;
}

