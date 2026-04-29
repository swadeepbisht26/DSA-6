#include <iostream>
#include <stack>
using namespace std;

string removeDuplicates(string str) {
    stack<char> st;

    for(char c : str) {
        if(!st.empty() && st.top() == c) {
            st.pop(); // remove duplicate
        } else {
            st.push(c);
        }
    }

    // Build result
    string result = "";
    while(!st.empty()) {
        result = st.top() + result;
        st.pop();
    }
    return result;
}

int main() {
    string str = "abbaca";
    cout << "Result: " << removeDuplicates(str);
    return 0;
}