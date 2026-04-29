#include <iostream>
#include <stack>
using namespace std;

int factorial(int n) {
    stack<int> st;

    for(int i = n; i > 0; i--)
        st.push(i);

    int result = 1;
    while(!st.empty()) {
        result *= st.top();
        st.pop();
    }
    return result;
}

int main() {
    cout << "Factorial: " << factorial(5);
    return 0;
}