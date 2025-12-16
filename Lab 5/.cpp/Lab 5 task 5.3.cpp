#include <iostream>
using namespace std;

int main()
{
   cout << "Aysel Aamer" << "    "<< "067";
   cout << "\n";
    
    int num, sum = 0;

    cout << "\nEnter any value: ";
    cin >> num;

    for(int i = 1; i <= num; i++)
    {
        sum = sum + i;
    }

    cout << "Sum of integers from 1 to " << num << " is: " << sum;

    return 0;
}

