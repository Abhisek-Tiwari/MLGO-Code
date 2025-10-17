#include <iostream>
using namespace std;

int main() {
    int n = 30;
    long long  a = 0, b = 1;

    cout << "Fibonacci sequence up to " << n << " terms:\n";
    #pragma unroll 4
    for (int i = 1; i <= n; i++) {
        cout << a << " ";
        long long next = 1LL*(a + b);
        a = b;
        b = next;
    }

    cout << endl;
    return 0;
}