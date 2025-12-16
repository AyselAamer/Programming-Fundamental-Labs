#include <iostream>
using namespace std;
int main ()
{
	int qua, cost, saved; 
	float discount;
	
	cout << "\n Enter the quantity: ";
	cin >> qua;
	
	cost = qua * 100;
			
	cout << "\n *****As we know 1 unit costs 100*****"; 

cout << "\n";

	if (cost > 1000)
		{

			cout << "\n Total cost: " << cost;
		}
			discount = (cost - (cost * 0.10));
			
			cout << "\n After Discount: " << discount;
			
			saved = cost - discount;
			
			cout << "\n Amount you saved: " << saved;		
	
	return 0;
}
