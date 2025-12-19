#include <iostream>
using namespace std;

int main() {
    int arr[3][3];
    int i, j, search;
    bool found = false;

    cout << "Enter elements of 3x3 array:\n";
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            cin >> arr[i][j];
        }
    }

    cout << "\nThe 3x3 array is:\n";
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            cout << arr[i][j] << "\t";
        }
        cout << endl;
    }

    cout << "\nEnter element to search: ";
    cin >> search;

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            if (arr[i][j] == search) {
                cout << "Element found at index [" << i << "][" << j << "]" << endl;
                found = true;
            }
        }
    }

    if (!found) {
        cout << "Element not found" << endl;
    }

    return 0;
}

