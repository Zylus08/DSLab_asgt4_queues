#include <iostream>
#include <queue>
#include <stack>
using namespace std;

bool checkSortedPossible(queue<int>& input) {
    stack<int> st;
    int expected = 1;
    int n = input.size();

    while (!input.empty()) {
        if (input.front() == expected) {
            input.pop();
            expected++;
        } else if (!st.empty() && st.top() == expected) {
            st.pop();
            expected++;
        } else {
            st.push(input.front());
            input.pop();
        }
    }

    while (!st.empty()) {
        if (st.top() == expected) {
            st.pop();
            expected++;
        } else {
            return false;
        }
    }

    return true;
}

int main() {
    queue<int> q;
    q.push(5);
    q.push(1);
    q.push(2);
    q.push(3);
    q.push(4);

    if (checkSortedPossible(q))
        cout << "Yes\n";
    else
        cout << "No\n";

    return 0;
}