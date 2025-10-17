#include <iostream>
using namespace std;

int main() {
    int arr[] = {12, 45, 2, 33, 67, 5, 90, 18, 34, 12, 43, 32, 98, 2, 12, 56};
    int size = sizeof(arr) / sizeof(arr[0]);
    int max = arr[0];

    #pragma unroll 4
    for (int i = 1; i < size; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }

    cout << "Maximum value in array: " << max << endl;
    return 0;
} 