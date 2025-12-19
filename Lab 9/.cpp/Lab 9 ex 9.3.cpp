#include <iostream>
using namespace std;

int main() {
    int arr[10][10] = {
        {8,9,6,4,6,5,7,8,1,2},
        {4,6,3,1,1,2,8,7,4,5},
        {6,7,8,3,4,2,3,2,3,1},
        {2,3,2,1,4,0,6,7,8,4},
        {0,1,9,4,7,6,5,3,2,3},
        {2,1,2,1,3,4,3,7,8,6},
        {6,7,8,1,2,1,3,2,4,1},
        {5,1,2,1,1,1,3,4,7,6},
        {7,8,7,6,4,4,3,1,2,3},
        {4,3,2,1,4,7,8,3,0,1}
    };

    int min = arr[0][0], max = arr[0][0];
    int minCount = 0, maxCount = 0;

    for (int i = 0; i < 10; i++) {
        for (int j = 0; j < 10; j++) {
            if (arr[i][j] < min)
                min = arr[i][j];
            if (arr[i][j] > max)
                max = arr[i][j];
        }
    }

    cout << "Minimum Value is: " << min << endl;
    for (int i = 0; i < 10; i++) {
        for (int j = 0; j < 10; j++) {
            if (arr[i][j] == min) {
                cout << "Found at location [" << i << "][" << j << "]" << endl;
                minCount++;
            }
        }
    }
    cout << minCount << " instances were found." << endl << endl;

    cout << "Maximum Value is: " << max << endl;
    for (int i = 0; i < 10; i++) {
        for (int j = 0; j < 10; j++) {
            if (arr[i][j] == max) {
                cout << "Found at location [" << i << "][" << j << "]" << endl;
                maxCount++;
            }
        }
    }
    cout << maxCount << " instances were found." << endl << endl;

    cout << "The 10 x 10 array is:" << endl;
    for (int i = 0; i < 10; i++) {
        for (int j = 0; j < 10; j++) {
            cout << arr[i][j];
        }
        cout << endl;
    }

    return 0;
}

