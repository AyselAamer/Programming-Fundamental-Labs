#include <iostream>
using namespace std;

int main() 
{
	cout << "Aysel Aamer" << "     " << "067";
	cout << "\n";
	
    int arr[5] = {10, 20, 30, 40, 50};
    int *ptr;

    ptr = arr;   

    cout << "Array elements are:" << endl;
    for (int i = 0; i < 5; i++) {
        cout << *(ptr + i) << " ";
    }

    return 0;
}

