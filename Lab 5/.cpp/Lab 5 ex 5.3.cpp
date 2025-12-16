#include <iostream>
using namespace std;

int main()
{
    cout << "Aysel Aamer" << "    "<< "067";
    cout << "\n";
	
	int sum = 0;

    /*
      Decrement loop logic:
      The loop starts from 100 and decreases the value by 1 in each iteration (i--).
      The loop continues until i becomes 1.
      In each iteration, we check if the number is even.
      If the number is even, it is added to the sum.
    */
    
	for(int i = 100; i >= 1; i--)
    {
        if(i % 2 == 0)
        {
            sum = sum + i;
        }
    }

    // Display the result
    cout << "\nSum of all even numbers from 100 to 1 is: " << sum;

    return 0;
}

