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

    vector<int> mass(129);
    mass['H'] = 1;
    mass['C'] = 12;
    mass['O'] = 16;

    string s;
    cin >> s;
    stack<int> st;
    for (char c : s) {
        if (c == '(') {
            st.push(-1);
        } else if (c == ')') {
            int sum = 0;
            while (!st.empty() && st.top() != -1) {
                sum += st.top();
                st.pop();
            }
            st.pop();
            st.push(sum);
        } else if (isdigit(c)) {
            int top = st.top();
            st.pop();
            st.push(top * (c - '0'));
        } else if (isalpha(c)) {
            st.push(mass[c]);
        }
    }

    int result = 0;
    while (!st.empty()) {
        // cout << st.top() << "\n";
        result += st.top();
        st.pop();
    }
    cout << result;

    return 0;
}
