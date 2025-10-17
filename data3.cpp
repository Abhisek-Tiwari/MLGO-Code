#include <iostream>
using namespace std;

int main() {
    int num = 5;
    #pragma unroll 4
    for (int i = 1; i <= 600; i++) {
        cout << num << " x " << i << " = " << num * i << endl;
    }
    return 0;
}