#include <iostream>
#include <stack>
using namespace std;

// Function to return top element without removing it
int getTop(stack<int> s) {
    if (s.empty()) {
        cout << "Stack is empty\n";
        return -1;
    }
    return s.top();
}

int main() {
    stack<int> s;
    s.push(10);
    s.push(20);
    s.push(30);

    cout << "Top element: " << getTop(s);
    return 0;
}
