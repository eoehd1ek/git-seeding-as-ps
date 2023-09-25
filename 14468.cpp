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

    string s;
    cin >> s;
    vector<bool> visited(129);
    stack<char> st;
    int result = 0;
    for (char c : s) {
        if (!visited[c]) {
            visited[c] = true;
            st.push(c);
        } else {
            stack<char> other;
            while (!st.empty()) {
                char top = st.top();
                st.pop();
                if (top == c) {
                    break;
                }
                result += 1;
                other.push(top);
            }

            while (!other.empty()) {
                st.push(other.top());
                other.pop();
            }
        }
    }
    cout << result << "\n";

    return 0;
}