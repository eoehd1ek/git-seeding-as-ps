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

    int tc;
    cin >> tc;
    while (tc-- > 0) {
        ll n;
        cin >> n;

        if (n == 0) {
            cout << 0 << "\n";
        } else {
            stack<int> st;
            while (n > 0) {
                st.push(n % 3);
                n /= 3;
            }
            while (!st.empty() && st.top() == 0) {
                st.pop();
            }
            while (!st.empty()) {
                cout << st.top();
                st.pop();
            }
            cout << "\n";
        }
    }

    return 0;
}