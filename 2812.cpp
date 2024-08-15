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

    int n, m;
    cin >> n >> m;
    string s;
    cin >> s;

    int i;
    stack<char> st;
    st.push(s[0]);
    for (i = 1; i < n && m > 0; ++i) {
        while (m > 0 && !st.empty() && st.top() < s[i]) {
            st.pop();
            m -= 1;
        }
        st.push(s[i]);
    }

    for (; i < n; ++i) {
        st.push(s[i]);
    }

    while (m > 0) {
        st.pop();
        m -= 1;
    }

    string result;
    while (!st.empty()) {
        result.push_back(st.top());
        st.pop();
    }
    reverse(result.begin(), result.end());
    cout << result << "\n";

    return 0;
}