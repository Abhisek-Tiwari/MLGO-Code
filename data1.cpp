#include <iostream>
using namespace std;

int main() {
    #pragma unroll 4
    for (int i = 1; i <= 10; i++) {
        cout << i << " ";
    }
    return 0;
}