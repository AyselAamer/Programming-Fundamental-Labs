#include <iostream>
using namespace std;

int main() 
{
	cout << "Aysel Aamer" << "     " << "067";
	cout << "\n";
	
    int arr[5] = {12, 45, 7, 89, 23};
    int *ptr = arr;       
    int max = *ptr;        

    for (int i = 1; i < 5; i++) {
        if (*(ptr + i) > max) {
            max = *(ptr + i);
        }
    }

    cout << "Maximum element of the array is: " << max << endl;
    return 0;
}

