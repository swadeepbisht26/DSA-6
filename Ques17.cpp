#include <iostream>
#include <stack>
using namespace std;

int main() {
    stack<string> undoStack, redoStack;

    undoStack.push("State1");
    undoStack.push("State2");
    undoStack.push("State3");

    // Undo
    redoStack.push(undoStack.top());
    undoStack.pop();

    cout << "After Undo: " << undoStack.top() << endl;

    // Redo
    undoStack.push(redoStack.top());
    redoStack.pop();

    cout << "After Redo: " << undoStack.top();

    return 0;
}