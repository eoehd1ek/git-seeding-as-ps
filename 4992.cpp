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

        while (true) {
        int n, m;
        cin >> n >> m;
        if (!n && !m) break;

        stack<int> st;
        for (int i = 1; i <= n; ++i) {
            st.push(i);
        }

        for (int i = 0; i < m; ++i) {
            int a, b;
            cin >> a >> b;

            stack<int> top;
            stack<int> bottom;
            for (int j = 0; j < a - 1; ++j) {
                top.push(st.top());
                st.pop();
            }

            for (int j = 0; j < b; ++j) {
                bottom.push(st.top());
                st.pop();
            }

            while (!top.empty()) {
                st.push(top.top());
                top.pop();
            }
            while (!bottom.empty()) {
                st.push(bottom.top());
                bottom.pop();
            }
        }
        int result = st.top();
        cout << result << "\n";
    }

    return 0;
}
