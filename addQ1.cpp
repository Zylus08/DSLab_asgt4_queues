#include <iostream>
#include <queue>
using namespace std;

void generateBinaryNumbers(int n) {
    queue<string> q;
    q.push("1");

    for (int i = 1; i <= n; ++i) {
        string binary = q.front();
        q.pop();

        cout << binary;
        if (i != n) cout << ", ";

        // Enqueue next binary numbers
        q.push(binary + "0");
        q.push(binary + "1");
    }
    cout << endl;
}

int main() {
    int n = 10;  // Sample input
    cout << "Binary numbers from 1 to " << n << ": ";
    generateBinaryNumbers(n);
    return 0;
}
