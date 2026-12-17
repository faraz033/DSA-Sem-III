#include<bits/stdc++.h>
using namespace std;

int score(vector<string>& arr) {
    stack<int> st;

    for (string c : arr) {

        if (isdigit(c[0]) || (c.size() > 1 && c[0] == '-')) {
            st.push(stoi(c));
        }

        else if (c == "A") {
            int val1 = st.top();
            st.pop();

            int val2 = st.top();
            st.pop();

            st.push(val2 + val1);
        }

        else if (c == "X") {
            int val = st.top();
            st.push(val * 2);
        }

        else if (c == "R") {
            st.pop();
        }
    }
int sum = 0;

    while (!st.empty()) {
        sum += st.top();
        st.pop();
    }

    return sum;
}

int main() {
    vector<string> arr = {"5", "10", "A", "X", "R"};

    cout << score(arr);

    return 0;
}