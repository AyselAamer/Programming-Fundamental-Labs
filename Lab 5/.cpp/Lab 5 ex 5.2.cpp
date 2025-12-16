#include <iostream>
using namespace std;

int main()
{
    cout << "Aysel Aamer" << "    "<< "067";
    cout << "\n";
	
	int num;
    long long factorial = 1;

    // Take input from user
    cout << "Enter a positive integer: ";
    cin >> num;

    /*
      Decrement logic explanation:
      The loop starts from the given number (num)
      and decreases by 1 in each iteration (i--).
      Each value of i is multiplied with factorial.
      This continues until i becomes 1.
    */
    for(int i = num; i >= 1; i--)
    {
        factorial = factorial * i;
    }

    // Display output
    cout << "The Factorial of " << num << " is: " << factorial;

    return 0;
}

