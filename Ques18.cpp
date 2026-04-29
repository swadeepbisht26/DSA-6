#include <iostream>
#include <stack>
using namespace std;

void calculateSpan(int price[], int n) {
    stack<int> st;
    int span[n];

    st.push(0);
    span[0] = 1;

    for(int i = 1; i < n; i++) {
        while(!st.empty() && price[st.top()] <= price[i])
            st.pop();

        span[i] = st.empty() ? (i + 1) : (i - st.top());

        st.push(i);
    }

    for(int i = 0; i < n; i++)
        cout << span[i] << " ";
}

int main() {
    int price[] = {100, 80, 60, 70, 60, 75, 85};
    int n = sizeof(price)/sizeof(price[0]);

    calculateSpan(price, n);
    return 0;
}