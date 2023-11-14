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

    int x;
    cin >> x;
    string s;
    cin >> s;
    stack<char> st;
    for (int i = s.size() - 1; i >= 0; --i) {
        st.push(s[i]);
    }

    int result = 0;
    int cnt = 0;
    while (!st.empty()) {
        int top = st.top();
        st.pop();

        if (top == 'M') {
            // 기억 초과
            if (cnt + 1 > x) {
                if (st.empty() || st.top() == 'M') break;
                st.pop();
                st.push(top);
                result += 1;
                cnt -= 1;
                continue;
            }
            result += 1;
            cnt += 1;
        } else if (top == 'W') {
            // 기억 초과
            if (abs(cnt - 1) > x) {
                if (st.empty() || st.top() == 'W') break;
                st.pop();
                st.push(top);
                result += 1;
                cnt += 1;
                continue;
            }
            result += 1;
            cnt -= 1;
        }
    }
    cout << result << "\n";

    return 0;
}
