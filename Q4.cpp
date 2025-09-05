#include <iostream>
#include <queue>
#include <unordered_map>
using namespace std;

void findFirstNonRepeating(string str) {
    queue<char> q;
    unordered_map<char, int> freq;

    for (char ch : str) {

        freq[ch]++;

        q.push(ch);

        while (!q.empty() && freq[q.front()] > 1) {
            q.pop();
        }

        if (q.empty())
            cout << "-1 ";
        else
            cout << q.front() << " ";
    }
    cout << endl;
}

int main() {
    string input = "aabc";  // Sample input
    cout << "Input: " << input << endl;
    cout << "Output: ";
    findFirstNonRepeating(input);
    return 0;
}
