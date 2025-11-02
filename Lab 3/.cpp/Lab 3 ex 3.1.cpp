#include <iostream>
using namespace std;
int main ()
{
	int n, h, t, o;
	
	cout << "\n Enter a three digit number: ";
	cin >> n;
	
	o = n%10;     
    t = (n/10)%10;     
    h = (n/100)%10;    
    
    cout << "\n There are " << h << " Hundereds, ";
    cout << t << " Tens, and ";
    cout << o << " One in " << n;
    
    return 0;
}

