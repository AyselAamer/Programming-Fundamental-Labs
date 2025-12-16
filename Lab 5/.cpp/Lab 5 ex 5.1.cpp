#include <iostream>
using namespace std;
int main()
{
cout << "Aysel Aamer" << "    "<< "067";
    	cout << "\n";
	
    int num;
    int sum = 0;
    int i = 1;

    cout << "\nEnter a Number : ";
    cin >> num;

    cout << "Even number less than or equal to " << num << " are : ";

    do
    {
        if(i % 2 == 0)
        {
            cout << i << " ";
            sum += i;
        }
        i++;
    }
    while(i <= num);

    cout << "\nSum of even numbers = " << sum;

    return 0;
}

