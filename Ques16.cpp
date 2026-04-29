#include <iostream>
#include <stack>
using namespace std;

int main() {
    stack<string> backStack, forwardStack;
    string current = "home";

    // Visit pages
    backStack.push(current);
    current = "page1";
    backStack.push(current);
    current = "page2";

    // Go back
    forwardStack.push(current);
    current = backStack.top(); backStack.pop();

    cout << "Current page: " << current << endl;

    return 0;
}