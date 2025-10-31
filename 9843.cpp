#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

struct Node {
    string s;
    int value;
};

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int n;
    cin >> n;
    vector<Node> arr(n);
    for (int i = 0; i < n; ++i) {
        string s;
        cin >> s;

        if (s == "PUSH") {
            int value;
            cin >> value;
            arr[i] = {s, value};
        } else if (s == "IFZERO") {
            int value;
            cin >> value;
            arr[i] = {s, value};
        } else {
            arr[i] = {s, 0};
        }
    }

    stack<int> st;
    int i = 0;
    int reg = 0;
    while (i < n) {
        string s = arr[i].s;
        int value = arr[i].value;
        if (s == "PUSH") {
            st.push(value);
        } else if (s == "STORE") {
            reg = st.top();
            st.pop();
        } else if (s == "LOAD") {
            st.push(reg);
        } else if (s == "PLUS") {
            int first = st.top();
            st.pop();
            int second = st.top();
            st.pop();
            st.push(first + second);
        } else if (s == "TIMES") {
            int first = st.top();
            st.pop();
            int second = st.top();
            st.pop();
            st.push(first * second);
        } else if (s == "IFZERO") {
            int top = st.top();
            st.pop();
            if (top == 0) {
                i = value;
                continue;
            }
        } else if (s == "DONE") {
            cout << st.top() << "\n";
            break;
        }
        i += 1;
    }

    return 0;
}
