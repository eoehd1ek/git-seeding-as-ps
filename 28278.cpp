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

    int n;
    cin >> n;
    stack<int> st;
    for (int i = 0; i < n; ++i) {
        int cmd;
        cin >> cmd;
        if (cmd == 1) {
            int x;
            cin >> x;
            st.push(x);
        } else if (cmd == 2) {
            int result = -1;
            if (!st.empty()) {
                result = st.top();
                st.pop();
            }
            cout << result << "\n";
        } else if (cmd == 3) {
            int result = st.size();
            cout << result << "\n";
        } else if (cmd == 4) {
            int result = st.empty();
            cout << result << "\n";
        } else if (cmd == 5) {
            int result = -1;
            if (!st.empty()) {
                result = st.top();
            }
            cout << result << "\n";
        }
    }

    return 0;
}