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
    string s;
    cin >> s;
    stack<char> st;
    int result = 0;
    for (char c : s) {
        if (c != 'A' && c != 'N') continue;
        if (c == 'A' && st.size() == 2) {
            result += 1;
            st.pop();  // N 만 제거
        } else if (c == 'A' && st.size() == 0) {
            st.push('A');
        } else if (c == 'N' && st.size() == 1) {
            st.push('N');
        } else if (c == 'N' && st.size() == 2) {
            st.pop();
            st.pop();
        }
    }
    cout << result << "\n";

    return 0;
}