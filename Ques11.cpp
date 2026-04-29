#include <iostream>
#include <stack>
using namespace std;

bool isPalindrome(string str) {
    stack<char> st;

    for(char c : str)
        st.push(c);

    for(char c : str) {
        if(c != st.top())
            return false;
        st.pop();
    }
    return true;
}

int main() {
    string str = "madam";
    if(isPalindrome(str))
        cout << "Palindrome";
    else
        cout << "Not Palindrome";

    return 0;
}