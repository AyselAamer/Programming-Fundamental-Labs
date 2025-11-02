#include <iostream>
using namespace std;
int main ()
{
    int age, eligible, total_purchase_amount;
    
    cout << "\nEnter age: ";
    cin >> age;
    cout << "\nEnter Total Purchase amount: ";
    cin >> total_purchase_amount;
    
    eligible = (age > 50) || (total_purchase_amount > 20000);
    
    cout << "\nEligible for Discount: " << eligible;
    
    return 0;
}

