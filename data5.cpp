#include <iostream>
#include <string>
using namespace std;

int main() {
    string str = "Hello, World. I'm fine How are you?";
    string reversed = "";

    #pragma unroll 2
    for (int i = str.length() - 1; i >= 0; i--) {
        reversed += str[i];
    }

    cout << "Original: " << str << endl;
    cout << "Reversed: " << reversed << endl;

    return 0;
}