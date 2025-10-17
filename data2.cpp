#include <iostream>
using namespace std;

int main() {
    long long sum = 0;
    #pragma unroll 4
    for (int i = 1; i <= 10000; i++) {
        sum += 1LL*i;
    }
    cout << "Sum = " << sum << endl;
    return 0;
}