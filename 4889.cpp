#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int main() {
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int current_tc = 1;
    while (true) {
        string s;
        cin >> s;
        if (s.front() == '-') break;

        int result = 0;
        stack<char> st;
        for (char c : s) {
            if (st.empty()) {
                st.push(c);
            } else if (st.top() == '{' && c == '}') {
                st.pop();
            } else {
                st.push(c);
            }
        }

        while (!st.empty()) {
            char right = st.top();
            st.pop();
            char left = st.top();
            st.pop();
            if (left == '{') {
                if (right == '{') {
                    result += 1;
                }
            } else if (left == '}') {
                if (right == '}') {
                    result += 1;
                } else if (right == '{') {
                    result += 2;
                }
            }
        }

        cout << current_tc << ". " << result << "\n";
        current_tc++;
    }

    return 0;
}