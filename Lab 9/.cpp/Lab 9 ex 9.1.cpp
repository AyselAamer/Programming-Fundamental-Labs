#include <iostream>
using namespace std;

void findMin(int arr[], int size) {
    int min = arr[0], index = 0;

    for (int i = 1; i < size; i++) {
        if (arr[i] < min) {
            min = arr[i];
            index = i;
        }
    }
    cout << "The minimum value is " << min << " found at index [" << index << "]" << endl;
}

void findMax(int arr[], int size) {
    int max = arr[0];

    for (int i = 1; i < size; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }

    cout << "The maximum value is " << max << " found at index ";
    for (int i = 0; i < size; i++) {
        if (arr[i] == max) {
            cout << "[" << i << "]";
        }
    }
    cout << endl;
}

int findSum(int arr[], int size) {
    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum += arr[i];
    }
    return sum;
}

int findAverage(int sum, int size) {
    return sum / size;
}

int main() {
    int arr[20] = {
        90, 87, 23, 3, 8, 34, 67, 75, 45, 90,
        1, 2, 3, 4, 34, 44, 4, 78, 56, 12
    };

    int size = 20;

    cout << "The integer array is:\n";
    for (int i = 0; i < size; i++) {
        cout << arr[i] << ", ";
    }
    cout << endl << endl;

    findMin(arr, size);
    findMax(arr, size);

    int sum = findSum(arr, size);
    cout << "The sum is " << sum << "." << endl;

    int avg = findAverage(sum, size);
    cout << "The average is " << avg << "." << endl;

    return 0;
}

