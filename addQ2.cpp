#include <iostream>
#include <queue>
using namespace std;

void moveMinToRear(queue<int>& q, int sortedCount) {
    int n = q.size();
    int minVal = INT_MAX;
    int minIndex = -1;

    // Finding min in unsorted part
    for (int i = 0; i < n; ++i) {
        int curr = q.front();
        q.pop();

        if (i < n - sortedCount && curr < minVal) {
            minVal = curr;
            minIndex = i;
        }

        q.push(curr);
    }

    // Moving min to rear
    for (int i = 0; i < n; ++i) {
        int curr = q.front();
        q.pop();

        if (i == minIndex) continue; // Skip min
        q.push(curr);
    }

    q.push(minVal); // Add min at rear
}

void sortQueue(queue<int>& q) {
    int n = q.size();
    for (int i = 0; i < n; ++i) {
        moveMinToRear(q, i);
    }
}

int main() {
    queue<int> q;
    q.push(11);
    q.push(5);
    q.push(4);
    q.push(21);

    cout << "Original Queue: ";
    queue<int> temp = q;
    while (!temp.empty()) {
        cout << temp.front() << " ";
        temp.pop();
    }
    cout << endl;

    sortQueue(q);

    cout << "Sorted Queue: ";
    while (!q.empty()) {
        cout << q.front() << " ";
        q.pop();
    }
    cout << endl;

    return 0;
}
