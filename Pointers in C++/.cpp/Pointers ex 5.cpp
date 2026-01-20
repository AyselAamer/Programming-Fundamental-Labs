#include <iostream>
using namespace std;

int main() 
{
	cout << "Aysel Aamer" << "     " << "067";
	cout << "\n";
	
    int arr[5] = {10, 20, 30, 40, 50};
    int sum = 0;
    int *ptr = arr;   

    for (int i = 0; i < 5; i++) {
        sum = sum + *(ptr + i);   
    }

    cout << "Sum of array elements = " << sum << endl;

    return 0;
}

