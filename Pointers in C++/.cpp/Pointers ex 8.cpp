#include <iostream>
using namespace std;

int main() 
{
	cout << "Aysel Aamer" << "     " << "067";
	cout << "\n";
	
    int arr[10] = {12, 7, 9, 20, 15, 8, 4, 11, 6, 3};
    int *ptr = arr;   

    int evenCount = 0;
    int oddCount = 0;

    for (int i = 0; i < 10; i++) {
        if (*(ptr + i) % 2 == 0) {
            evenCount++;
        } else {
            oddCount++;
        }
    }

    cout << "Even numbers count: " << evenCount << endl;
    cout << "Odd numbers count: " << oddCount << endl;

    return 0;
}

