#include <iostream>
using namespace std;

int main() {
    int count = 0;
    #pragma unroll 4
    for (int i = 1; i <= 900; i++) {
        if (i % 2 == 0) {
            cout << i << " ";
            count++;
        }
    }
    cout << "\nTotal even numbers: " << count << endl;
    return 0;
}