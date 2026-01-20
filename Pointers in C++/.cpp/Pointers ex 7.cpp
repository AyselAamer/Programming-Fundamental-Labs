#include <iostream>
using namespace std;

int main() 
{
	cout << "Aysel Aamer" << "     " << "067";
	cout << "\n";
	
    int arr[5] = {10, 20, 30, 40, 50};
    int *start = arr;
    int *end = arr + 4;
    int temp;

    cout << "Original Array: ";
    for (int i = 0; i < 5; i++) {
        cout << arr[i] << " ";
    }

    while (start < end) {
        temp = *start;
        *start = *end;
        *end = temp;

        start++;
        end--;
    }

    cout << "\nReversed Array: ";
    for (int i = 0; i < 5; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}

