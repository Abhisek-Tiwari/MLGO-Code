#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<string> words = {"OpenAI", "C++", "for", "loop", "example", "how", "will", "you", "produce", "the", "results", "stay", "consistent"};
    int totalChars = 0;

    #pragma unroll 4
    for (int i = 0; i < words.size(); i++) {
        totalChars += words[i].length();
    }

    cout << "Total number of characters: " << totalChars << endl;
    return 0;
}