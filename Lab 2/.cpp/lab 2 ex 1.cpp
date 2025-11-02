#include <iostream>
using namespace std;
int main()
{
	int a, b, c, sum, product, average;
	
	cout << "\nInput three different integers: ";
	cin >> a >> b >> c;
	
	sum = a + b +c;
	product = a * b * c;
	average = sum / 3;
	
	cout << "\nSum is " << sum;
	cout << "  Average is " << average;
	cout << "  Product is " << product;
    
    return 0;
    
}




